
import rclpy
from rclpy.node import Node

from rcl_interfaces.msg import SetParametersResult
from std_msgs.msg import Float64
from std_srvs.srv import SetBool

from .controller import YawController
from .px4_interface import PX4Interface
from .sensor_interface import SensorInterface


class YawControllerNode(Node):

    def __init__(self):
        super().__init__('yaw_controller')

        # Parametry regulatora
        self.declare_parameter('rate_loop_hz', 250.0)
        self.declare_parameter('angle_loop_hz', 50.0)

        self.declare_parameter('max_yaw_rate', 1.5)
        self.declare_parameter('max_torque', 0.1166)

        self.declare_parameter('angle_pid.kp', 1.2)
        self.declare_parameter('angle_pid.ki', 0.0)
        self.declare_parameter('angle_pid.kd', 0.0)

        self.declare_parameter('rate_pid.kp', 0.264)
        self.declare_parameter('rate_pid.ki', 0.396)
        self.declare_parameter('rate_pid.kd', 0.0)

        # Parametry PX4
        self.declare_parameter('torque_scale_nm', 0.23)
        self.declare_parameter('max_torque_norm', 0.6)

        # Parametry czujników
        self.declare_parameter('rate_source', 'angular_velocity')
        self.declare_parameter('sensor_timeout', 0.1)

        p = self.get_parameter

        self.rate_ts = 1.0 / p('rate_loop_hz').value
        self.angle_ts = 1.0 / p('angle_loop_hz').value

        # Regulator
        self.controller = YawController(
            angle_kp=p('angle_pid.kp').value,
            angle_ki=p('angle_pid.ki').value,
            angle_kd=p('angle_pid.kd').value,
            rate_kp=p('rate_pid.kp').value,
            rate_ki=p('rate_pid.ki').value,
            rate_kd=p('rate_pid.kd').value,
            max_yaw_rate=p('max_yaw_rate').value,
            max_torque=p('max_torque').value
        )

        # Interfejsy
        self.sensors = SensorInterface(
            self,
            rate_source=p('rate_source').value,
            timeout=p('sensor_timeout').value
        )

        self.px4 = PX4Interface(
            self,
            torque_scale_nm=p('torque_scale_nm').value,
            max_torque_norm=p('max_torque_norm').value
        )

        # Stan regulatora
        self.initialized = False
        self.last_angle_time = None
        self.last_rate_time = None

        # Komunikacja ROS
        self.create_subscription(
            Float64,
            '/yaw_controller/yaw_setpoint',
            self.setpoint_callback,
            10
        )

        self.create_service(
            SetBool,
            '/yaw_controller/enable',
            self.enable_callback
        )

        self.torque_pub = self.create_publisher(
            Float64, '/yaw_controller/torque_nm', 10
        )

        self.torque_norm_pub = self.create_publisher(
            Float64, '/yaw_controller/torque_norm', 10
        )

        self.rate_pub = self.create_publisher(
            Float64, '/yaw_controller/desired_rate', 10
        )

        self.add_on_set_parameters_callback(self.parameters_callback)

        # Timery regulatora
        self.angle_timer = self.create_timer(
            self.angle_ts, self.angle_loop
        )

        self.rate_timer = self.create_timer(
            self.rate_ts, self.rate_loop
        )

        self.get_logger().info('Yaw controller started')

    # ---------- ROS callbacks ----------

    def setpoint_callback(self, msg):
        if self.initialized:
            self.controller.set_angle(msg.data)

    def enable_callback(self, request, response):

        if request.data:
            if not self.sensors.fresh():
                response.success = False
                response.message = 'No fresh sensor data'
                return response

            # Rozpoczęcie od aktualnego kursu
            self.controller.initialization(self.sensors.yaw)

            self.initialized = True
            self.last_angle_time = None
            self.last_rate_time = None

            self.px4.enable()

            response.success = True
            response.message = 'Yaw control enabled'

        else:
            self.stop_control()

            response.success = True
            response.message = 'Yaw control disabled'

        return response

    # ---------- Parametry ----------

    def parameters_callback(self, params):

        gains = {
            'angle_pid.kp': self.controller.angle_pid.kp,
            'angle_pid.ki': self.controller.angle_pid.ki,
            'angle_pid.kd': self.controller.angle_pid.kd,
            'rate_pid.kp': self.controller.rate_pid.kp,
            'rate_pid.ki': self.controller.rate_pid.ki,
            'rate_pid.kd': self.controller.rate_pid.kd
        }

        for param in params:

            if param.name in gains:
                gains[param.name] = float(param.value)

            elif param.name == 'torque_scale_nm':
                if float(param.value) <= 0:
                    return SetParametersResult(
                        successful=False,
                        reason='torque_scale_nm must be positive'
                    )

                self.px4.torque_scale_nm = float(param.value)

        self.controller.angle_pid.kp = gains['angle_pid.kp']
        self.controller.angle_pid.ki = gains['angle_pid.ki']
        self.controller.angle_pid.kd = gains['angle_pid.kd']

        self.controller.rate_pid.kp = gains['rate_pid.kp']
        self.controller.rate_pid.ki = gains['rate_pid.ki']
        self.controller.rate_pid.kd = gains['rate_pid.kd']

        return SetParametersResult(successful=True)

    # ---------- Funkcje pomocnicze ----------

    def stop_control(self):
        if self.px4.enabled:
            self.px4.disable()

        self.controller.reset()

        self.initialized = False
        self.last_angle_time = None
        self.last_rate_time = None

    def get_dt(self, last_time, nominal_ts):

        now = self.get_clock().now()

        if last_time is None:
            return None, now

        dt = (now - last_time).nanoseconds * 1e-9

        if not 0.25 * nominal_ts <= dt <= 4.0 * nominal_ts:
            return None, now

        return dt, now

    # ---------- Pętla zewnętrzna ----------

    def angle_loop(self):

        if not self.initialized:
            return

        if not self.sensors.fresh():
            self.get_logger().warning(
                'Sensor timeout',
                throttle_duration_sec=1.0
            )
            self.stop_control()
            return

        dt, now = self.get_dt(
            self.last_angle_time,
            self.angle_ts
        )

        self.last_angle_time = now

        if dt is None:
            self.controller.angle_pid.reset()
            return

        desired_rate = self.controller.update_outer(
            self.sensors.yaw,
            dt
        )

        msg = Float64()
        msg.data = float(desired_rate)
        self.rate_pub.publish(msg)

    # ---------- Pętla wewnętrzna ----------

    def rate_loop(self):

        if not self.initialized:
            return

        if not self.sensors.fresh():
            self.stop_control()
            return

        dt, now = self.get_dt(
            self.last_rate_time,
            self.rate_ts
        )

        self.last_rate_time = now

        if dt is None:
            self.controller.rate_pid.reset()
            return

        torque_nm = self.controller.update_inner(
            self.sensors.yaw_rate,
            dt
        )

        # Wysłanie momentu do PX4
        torque_norm = self.px4.send(torque_nm)

        # Diagnostyka
        msg = Float64()
        msg.data = float(torque_nm)
        self.torque_pub.publish(msg)

        norm_msg = Float64()
        norm_msg.data = float(torque_norm)
        self.torque_norm_pub.publish(norm_msg)


def main(args=None):

    rclpy.init(args=args)
    node = YawControllerNode()

    try:
        rclpy.spin(node)

    except KeyboardInterrupt:
        pass

    finally:
        node.stop_control()
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
