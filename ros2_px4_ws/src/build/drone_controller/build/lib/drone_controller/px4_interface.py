import rclpy
from rclpy.node import Node
from px4_msgs.msg import VehicleTorqueSetpoint


class PX4Interface(Node):
    def __init__(self):
        super().__init__('px4_interface')

        self.connected = False
        self.control_enable = False

        # Publisher momentu obrotowego do PX4
        self.torque_publisher = self.create_publisher(
            VehicleTorqueSetpoint,
            '/fmu/in/vehicle_torque_setpoint',
            10
        )

        self.get_logger().info('PX4Interface uruchomiony')

    def enable_control(self):
        """Jawne zezwolenie na wysyłanie momentu."""
        self.control_enable = True
        self.get_logger().warning('Sterowanie zostało włączone')

    def disable_control(self):
        """Zablokowanie wysyłania momentu."""
        self.control_enable = False
        self.get_logger().warning('Sterowanie zostało wyłączone')

    def send_yaw_torque(self, torque):
        """Wysyła moment obrotowy tylko wokół osi Z."""

        if not self.control_enable:
            return False

        # Ograniczenie wartości do zakresu [-1, 1]
        torque = max(-1.0, min(1.0, float(torque)))

        msg = VehicleTorqueSetpoint()

        # PX4 używa czasu w mikrosekundach
        msg.timestamp = int(self.get_clock().now().nanoseconds / 1000)
        msg.timestamp_sample = msg.timestamp

        # Moment wokół osi X, Y, Z
        msg.xyz = [0.0, 0.0, torque]

        self.torque_publisher.publish(msg)

        return True