
class PID:
    def __init__(self, kp, ki, kd, output_min, output_max, integral_limit=1.0):
        self.kp = kp
        self.ki = ki
        self.kd = kd

        self.output_max = output_max
        self.output_min = output_min
        self.integral_limit = integral_limit

        self.integral = 0.0
        self.prev_error = None


    def update(self, err, dt):
        if dt <= 0.0:
            return 0.0

        #człon całkujący
        self.integral += err*dt
        self.integral = max(-self.integral_limit, min(self.integral, self.integral_limit))

        #człon różniczkujący
        if self.prev_error is None:
            derivative = 0.0
        else:
            derivative = (err - self.prev_error) / dt

            self.prev_error = err
        
        output = self.kp * err + self.ki * self.integral + self.kd * derivative


        return max(self.output_min, min(output, self.output_max))


    def reset(self):
        self.integral = 0.0
        self.prev_error = None




