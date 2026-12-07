import math

import rclpy
from rclpy.node import Node
from rclpy.qos import qos_profile_sensor_data

from std_msgs.msg import Float64
from px4_msgs.msg import VehicleAttitude, SensorCombined


class YawPlotNode(Node):

    def __init__(self):
        super().__init__('yaw_plot_node')

        # Ostatnie odczyty z PX4
        self.q = None
        self.yaw_rate = None

        # Subskrypcja orientacji drona
        self.attitude_sub = self.create_subscription(
            VehicleAttitude,
            '/fmu/out/vehicle_attitude',
            self.attitude_callback,
            qos_profile_sensor_data
        )

        # Subskrypcja danych żyroskopu
        self.sensor_sub = self.create_subscription(
            SensorCombined,
            '/fmu/out/sensor_combined',
            self.sensor_callback,
            qos_profile_sensor_data
        )

        # Publikatory wartości do PlotJuggler
        self.yaw_rad_pub = self.create_publisher(
            Float64, '/yaw_plot/yaw_rad', 10
        )

        self.yaw_deg_pub = self.create_publisher(
            Float64, '/yaw_plot/yaw_deg', 10
        )

        self.yaw_rate_pub = self.create_publisher(
            Float64, '/yaw_plot/yaw_rate', 10
        )

        self.yaw_rate_deg_pub = self.create_publisher(
            Float64, '/yaw_plot/yaw_rate_deg', 10
        )

        # Publikowanie wyników z częstotliwością 50 Hz
        self.timer = self.create_timer(0.02, self.publish_data)

        self.get_logger().info('Yaw Plot Node uruchomiony')

    def attitude_callback(self, msg):
        self.q = msg.q

    def sensor_callback(self, msg):
        self.yaw_rate = float(msg.gyro_rad[2])

    def publish_data(self):

        # Czekamy, aż otrzymamy oba rodzaje danych
        if self.q is None or self.yaw_rate is None:
            return

        w = float(self.q[0])
        x = float(self.q[1])
        y = float(self.q[2])
        z = float(self.q[3])

        # Obliczenie kąta yaw z kwaternionu
        yaw = math.atan2(
            2.0 * (w * z + x * y),
            1.0 - 2.0 * (y * y + z * z)
        )

        # Konwersja radianów na stopnie
        yaw_deg = math.degrees(yaw)

        # Konwersja prędkości kątowej na stopnie/s
        yaw_rate_deg = math.degrees(self.yaw_rate)

        # Publikowanie kąta yaw
        msg = Float64()
        msg.data = yaw
        self.yaw_rad_pub.publish(msg)

        msg = Float64()
        msg.data = yaw_deg
        self.yaw_deg_pub.publish(msg)

        # Publikowanie prędkości kątowej
        msg = Float64()
        msg.data = self.yaw_rate
        self.yaw_rate_pub.publish(msg)

        msg = Float64()
        msg.data = yaw_rate_deg
        self.yaw_rate_deg_pub.publish(msg)


def main(args=None):
    rclpy.init(args=args)

    node = YawPlotNode()

    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()

