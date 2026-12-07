import math

from px4_msgs.msg import VehicleAttitude, SensorCombined, VehicleAngularVelocity

from rclpy.qos import qos_profile_sensor_data


class SensorInterface:
    """Odczyt yaw i predkosci yaw z PX4

    rate_source:
        'sensor_combined'  - /fmu/out/sensor_combined (gyro_rad[2])
        'angular_velocity' - /fmu/out/vehicle_angular_velocity (xyz[2])
    """

    def __init__(self, node, timeout=0.1):

        self.node = node
        self.timeout = float(timeout)
        self.rate_source = rate_source

        self.yaw = None
        self.yaw_rate = None

        self.attitude_time = None
        self.rate_time = None

        self.attitude_sub = node.create_subscription(VehicleAttitude, '/fmu/out/vehicle_attitude', self.attitude_callback, qos_profile_sensor_data)
        self.rate_sub = node.create_subscription(SensorCombined, '/fmu/out/sensor_combined', self.imu_callback, qos_profile_sensor_data)


    def attitude_callback(self, msg):
        # Kwaternion PX4: [w, x, y, z]
        w, x, y, z = msg.q

        siny_cosp = 2.0 * (w * z + x * y)
        cosy_cosp = 1.0 - 2.0 * (y * y + z * z)

        self.yaw = math.atan2(siny_cosp, cosy_cosp)
        self.attitude_time = self.node.get_clock().now()

    def imu_callback(self, msg):
        if msg.gyro_integral_dt == 0:
            return

        self.yaw_rate = float(msg.gyro_rad[2])
        self.rate_time = self.node.get_clock().now()

    def angular_velocity_callback(self, msg):
        self.yaw_rate = float(msg.xyz[2])
        self.rate_time = self.node.get_clock().now()

     def fresh(self):
        if self.yaw is None or self.yaw_rate is None:
            return False

        now = self.node.get_clock().now()

        yaw_age = (now - self.yaw_time).nanoseconds * 1e-9
        rate_age = (now - self.rate_time).nanoseconds * 1e-9

        return yaw_age < self.timeout and rate_age < self.timeout

    def get_yaw(self):
        dt = (self.node.get_clock().now() - self.yaw_time).nanoseconds * 1e-9

        yaw = self.yaw + self.yaw_rate * dt

        return math.atan2(math.sin(yaw), math.cos(yaw))




"""
VehicleAttitude: https://docs.px4.io/main/en/msg_docs/VehicleAttitude

The quaternion uses the Hamilton convention, and the order is q(w, x, y, z).
uint32 MESSAGE_VERSION = 0

uint64 timestamp                # time since system start (microseconds)

uint64 timestamp_sample         # the timestamp of the raw data (microseconds)

float32[4] q                    # Quaternion rotation from the FRD body frame to the NED earth frame
float32[4] delta_q_reset        # Amount by which quaternion has changed during last reset
uint8 quat_reset_counter        # Quaternion reset counter
"""


"""
SensorCombined
uint64 timestamp                                # time since system start (microseconds)

int32 RELATIVE_TIMESTAMP_INVALID = 2147483647   # (0x7fffffff) If one of the relative timestamps is set to this value, it means the associated sensor values are invalid

# gyro timstamp is equal to the timestamp of the message
float32[3] gyro_rad                     # average angular rate measured in the FRD body frame XYZ-axis in rad/s over the last gyro sampling period
uint32 gyro_integral_dt                 # gyro measurement sampling period in microseconds

int32 accelerometer_timestamp_relative  # timestamp + accelerometer_timestamp_relative = Accelerometer timestamp
float32[3] accelerometer_m_s2           # average value acceleration measured in the FRD body frame XYZ-axis in m/s^2 over the last accelerometer sampling period
uint32 accelerometer_integral_dt        # accelerometer measurement sampling period in microseconds

uint8 CLIPPING_X = 1
uint8 CLIPPING_Y = 2
uint8 CLIPPING_Z = 4

uint8 accelerometer_clipping    # bitfield indicating if there was any accelerometer clipping (per axis) during the integration time frame
uint8 gyro_clipping             # bitfield indicating if there was any gyro clipping (per axis) during the integration time frame

uint8 accel_calibration_count   # Calibration changed counter. Monotonically increases whenever accelermeter calibration changes.
uint8 gyro_calibration_count    # Calibration changed counter. Monotonically increases whenever rate gyro calibration changes.
"""



"""
VehicleAngularVelocity
uint32 MESSAGE_VERSION = 0

uint64 timestamp          # time since system start (microseconds)
uint64 timestamp_sample   # timestamp of the data sample on which this message is based (microseconds)

float32[3] xyz		  # Bias corrected angular velocity about the FRD body frame XYZ-axis in rad/s

float32[3] xyz_derivative # angular acceleration about the FRD body frame XYZ-axis in rad/s^2
"""
