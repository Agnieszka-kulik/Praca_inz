import math
from enum import Enum
from .pid import PID

class YawMode(Enum):
    ANGLE = 0
    RATE = 1


def wrap_angle(angle):
    #ograniczenie kąta od -pi do +pi
    return math.atan2(math.sin(angle), math.cos(angle))

class YawController:
    def __init__(self):
        self.angle_pid = PID(kp=0.0, ki=0.0, kd=0.0, output_min=-1.0, output_max=1.0, integral_limit=1.0)

        self.rate_pid = PID(kp=0.0, ki=0.0, kd=0.0, output_min=-1.0, output_max=1.0, integral_limit=1.0)

        self.mode = YawMode.ANGLE
        self.target_rate = 0.0

        self.max_yaw_rate = 1.0

    def initialization(self, curr_yaw):
        self.target_yaw = curr_yaw

        self.angle_pid.reset()
        self.rate_pid.reset()

    def set_angle(self, angle):
        self.target_yaw = wrap_angle(angle)
        self.mode = YawMode.ANGLE

        self.angle_pid.reset()

    def set_rate(self, rate):
        self.target_rate = max(-self.max_yaw_rate, min(rate, self.max_yaw_rate))
        self.mode = YawMode.RATE


    def update(self, curr_yaw, curr_rate, dt):
        
        if self.mode == YawMode.ANGLE:
            angle_error = wrap_angle(self.target_yaw - curr_yaw)
            desired_rate = self.angle_pid.update(angle_error, dt)
        else:
            desired_rate = self.target_rate

        desired_rate = max(-self.max_yaw_rate, min(desired_rate, self.max_yaw_rate))

        rate_err = desired_rate - curr_rate

        torque_command = self.rate_err.update(rate_err, dt)

        return desired_rate, torque_command