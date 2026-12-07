import math

from rclpy.node import Node
from px4_msgs.msg import VehicleAttitude, SensorCombined
from rclpy.qos import qos_profile_sensor_data


class SensorInterface(Node):
    def __init__(self):
        super().__init__("yaw sensor_interface")

        self.yaw = None
        self.yaw_rate = 
        
        self.attitude_timestamp = None
        self.imu_timestamp = None

        self.attitude_sub = self.create_subscription(VehicleAttitude, '/fmu/out/vehicle_attitude', self.attitude_callback, qos_profile_sensor_data)
        self.imu_sub = self.create_subscription(SensorCombined, '/fmu/out/sensor_combined', self.imu_callback, qos_profile_sensor_data)

    def attitude_callback(self, msg):
        q = msg.q

        w, x, y, z = q

        siny_cosp = 2.0 * (w*z + x*y)
        cosy_cosp = 1.0 * (y*y + z*z)

        self.yaw = math.atan2(siny_cosp, cosy_cosp)
        self.attitude_timestamp = msg.timestamp



    def imu_callback(self, msg):
        if msg.gyro_integral_dt == 0:
            return

        self.yaw_rate = float(msg.gyro_rad[2])
        self.imu_timestamp = msg.timestamp

   def data_ready(self):
        return (self.yaw is not None and self.yaw_rate is not None)


    