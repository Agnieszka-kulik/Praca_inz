import math
from enum import Enum

from .pid import PID


class YawMode(Enum):
    ANGLE = 0
    RATE = 1


def wrap_angle(angle):

    return math.atan2(math.sin(angle), math.cos(angle))


class YawController:
    """Kaskadowy regulator yaw: P (kat) -> PI (predkosc) -> moment [Nm].

    Wartosci domyslne pochodza z projektu w MATLABie (yaw_kaskada.m):
        Izz = 0.044 kg*m^2, wc = 6 rad/s,
        rate_kp = Izz*wc, rate_ki = rate_kp*wc/4, angle_kp = wc/5,
        Ts_rate = 0.004 s (250 Hz), Ts_angle = 0.020 s (50 Hz).

    Petle sa wywolywane osobno (update_outer co Ts_angle, update_inner co Ts_rate).
    """

    def __init__(self, angle_kp=1.2, angle_ki=0.0, angle_kd=0.0, rate_kp=0.264, rate_ki=0.396, rate_kd=0.0, max_yaw_rate=1.5, max_torque=0.1166):

        self.max_yaw_rate = abs(float(max_yaw_rate))
        self.max_torque = abs(float(max_torque))

        # Outer loop - regulator kata yaw -> zadana predkosc [rad/s]
        self.angle_pid = PID(kp=angle_kp, ki=angle_ki, kd=angle_kd, output_min=-self.max_yaw_rate, output_max=self.max_yaw_rate)

        # Inner loop - regulator predkosci yaw -> moment [Nm]
        self.rate_pid = PID(kp=rate_kp, ki=rate_ki, kd=rate_kd, output_min=-self.max_torque, output_max=self.max_torque)

        self.mode = YawMode.ANGLE

        self.target_yaw = 0.0
        self.target_rate = 0.0

        # Ostatnia zadana predkosc (podtrzymywana miedzy wywolaniami petli zewnetrznej)
        self.desired_rate = 0.0

    def initialization(self, current_yaw):
        """Ustawia cel na biezacy kat (trzymanie kursu) i zeruje regulatory."""

        self.target_yaw = wrap_angle(current_yaw)
        self.desired_rate = 0.0

        self.reset()

        self.mode = YawMode.ANGLE

    def reset(self):

        self.angle_pid.reset()
        self.rate_pid.reset()

    def set_angle(self, angle):

        # Regulatory resetujemy tylko przy zmianie trybu, a nie przy kazdym setpoincie
        if self.mode != YawMode.ANGLE:
            self.angle_pid.reset()
            self.rate_pid.reset()

        self.target_yaw = wrap_angle(angle)

        self.mode = YawMode.ANGLE

    def set_rate(self, rate):

        if self.mode != YawMode.RATE:
            self.angle_pid.reset()
            self.rate_pid.reset()

        self.target_rate = max(-self.max_yaw_rate, min(float(rate), self.max_yaw_rate))

        self.mode = YawMode.RATE

    def update_outer(self, current_yaw, dt):
        """Petla zewnetrzna (Ts_angle). Zwraca zadana predkosc yaw [rad/s]."""

        if self.mode == YawMode.ANGLE:

            angle_error = wrap_angle(self.target_yaw - current_yaw)

            desired_rate = self.angle_pid.update(angle_error, dt)

        else:

            desired_rate = self.target_rate

        self.desired_rate = max(-self.max_yaw_rate, min(desired_rate, self.max_yaw_rate))

        return self.desired_rate

    def update_inner(self, current_rate, dt):
        """Petla wewnetrzna (Ts_rate). Zwraca moment yaw [Nm]."""

        rate_error = self.desired_rate - current_rate

        return self.rate_pid.update(rate_error, dt)

    def update(self, current_yaw, current_rate, dt):
        """Wariant jednoczesny (obie petle w jednym kroku) - do testow."""

        desired_rate = self.update_outer(current_yaw, dt)
        torque_command = self.update_inner(current_rate, dt)

        return desired_rate, torque_command

    def get_mode(self):

        return self.mode.name