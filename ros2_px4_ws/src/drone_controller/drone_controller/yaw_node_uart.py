
import math

import rclpy
from rclpy.node import Node

from std_msgs.msg import Float64
from std_srvs.srv import SetBool
from rcl_interfaces.msg import SetParametersResult

from .uart_com import UARTCom
from .px4_interface import PX4Interface
from .sensor_interface import SensorInterface


class YawControllerNode(Node):

    def __init__(self):
        super().__init__('yaw_controller')

        self.loop_hz = 250.0
        self.uart_port = '/dev/ttyUSB0'
        self.uart_baudrate = 115200
        self.torque_scale_nm = 0.23
        self.max_torque_norm = 0.6
        self.sensor_timeout = 0.1

        self.fpga_timeout = 0.1

        self.uart = UARTCom( self.uart_port, self.uart_baudrate)

        self.sensors = SensorInterface(self, self.sensor_timeout)

        self.px4 = PX4Interface(self, self.torque_scale_nm, self.max_torque_norm)

        self.setpoint = 0.0
        self.last_fpga_time = None

        self.create_subscription(Float64, '/yaw_controller/yaw_setpoint', self.setpoint_callback, 10)

        self.create_service(SetBool, '/yaw_controller/enable', self.enable_callback)

        self.torque_pub = self.create_publisher(Float64, '/yaw_controller/torque_nm', 10)

        self.timer = self.create_timer(1.0 / self.loop_hz, self.loop)

        self.add_on_set_parameters_callback(self.parameters_callback)

    def setpoint_callback(self, msg):
        self.setpoint = math.atan2(math.sin(msg.data), math.cos(msg.data))

    def enable_callback(self, request, response):

        if not request.data:
            self.px4.disable()
            self.uart.send(
                self.sensors.get_yaw(),
                self.sensors.yaw_rate,
                self.setpoint,
                False
            )
            response.success = True
            response.message = 'Yaw control disabled'
            return response

        if not self.sensors.fresh() or not self.fpga_alive():
            response.success = False
            response.message = 'Sensors or FPGA unavailable'
            return response

        self.setpoint = self.sensors.get_yaw()
        self.px4.enable()

        response.success = True
        response.message = 'Yaw control enabled'
        return response

    def fpga_alive(self):
        if self.last_fpga_time is None:
            return False

        age = (self.get_clock().now() - self.last_fpga_time).nanoseconds * 1e-9

        return age < self.fpga_timeout

    def parameters_callback(self, params):
        for param in params:
            if param.name == 'torque_scale_nm':
                if param.value <= 0:
                    return SetParametersResult(
                        successful=False,
                        reason='torque_scale_nm must be positive'
                    )

                self.px4.torque_scale_nm = float(param.value)

        return SetParametersResult(successful=True)

    def loop(self):

        if not self.sensors.fresh():
            self.px4.disable()
            return

        try:
            self.uart.send(
                self.sensors.get_yaw(),
                self.sensors.yaw_rate,
                self.setpoint,
                self.px4.enabled
            )

            result = self.uart.receive()

        except Exception as error:
            self.get_logger().error(f'UART error: {error}')
            self.px4.disable()
            return

        if result is None:
            if self.px4.enabled and not self.fpga_alive():
                self.px4.disable()
            return

        torque_nm, control_active, timeout = result
        self.last_fpga_time = self.get_clock().now()

        if self.px4.enabled:
            torque_norm = self.px4.send(torque_nm)

            msg = Float64()
            msg.data = torque_nm
            self.torque_pub.publish(msg)


def main(args=None):
    rclpy.init(args=args)

    node = YawControllerNode()

    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.px4.disable()
        node.uart.close()
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
