class PID:
    """Regulator PID z ograniczeniem wyjscia i warunkowym calkowaniem (anti-windup).

    Calka jest zwiekszana tylko wtedy, gdy wyjscie nie jest nasycone albo gdy
    biezacy blad zmniejsza nasycenie. Dzieki temu calka nie 'ucieka' podczas
    pracy na ograniczeniu momentu / predkosci.
    """

    def __init__(self, kp, ki, kd, output_min, output_max, integral_limit=None):

        self.kp = float(kp)
        self.ki = float(ki)
        self.kd = float(kd)

        self.output_min = float(output_min)
        self.output_max = float(output_max)

        # Jawny limit calki [jednostka bledu * s]; None -> wyznaczany z limitu wyjscia
        self.integral_limit = (None if integral_limit is None else abs(float(integral_limit)))

        self.integral = 0.0
        self.prev_error = None
        self.last_output = 0.0

    def _limit_integral(self):

        if self.integral_limit is not None:
            lim = self.integral_limit
        elif self.ki > 0.0:
            lim = max(abs(self.output_min), abs(self.output_max)) / self.ki
        else:
            return

        self.integral = max(-lim, min(self.integral, lim))

    def update(self, error, dt):

        if dt <= 0.0:
            return self.last_output

        # Czlon rozniczkujacy
        if self.prev_error is None:
            derivative = 0.0
        else:
            derivative = (error - self.prev_error) / dt

        self.prev_error = error

        # Wyjscie bez ograniczenia i po ograniczeniu
        unsaturated = self.kp * error + self.ki * self.integral + self.kd * derivative
        

        output = max(self.output_min, min(unsaturated, self.output_max))

        # Warunkowe calkowanie (anti-windup)
        if output == unsaturated or error * unsaturated < 0.0:
            self.integral += error * dt
            self._limit_integral()

        self.last_output = output

        return output

    def reset(self):

        self.integral = 0.0
        self.prev_error = None
        self.last_output = 0.0