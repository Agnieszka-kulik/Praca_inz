
import math
import struct
import serial


class UARTCom:

    HEADER_TX = 0xA5
    HEADER_RX = 0x5A
    FRAME_SIZE = 15

    SCALE = 1 << 24
    Q_MIN = -(1 << 31)
    Q_MAX = (1 << 31) - 1

    def __init__(self, port='/dev/ttyUSB0', baudrate=115200):
        self.serial = serial.Serial(
            port,
            baudrate,
            timeout=0,
            write_timeout=0.1
        )

        self.rx_buffer = bytearray()

    def to_q(self, value):
        value = float(value)

        if not math.isfinite(value):
            raise ValueError('Invalid UART value')

        value = round(value * self.SCALE)
        return max(self.Q_MIN, min(value, self.Q_MAX))

    def from_q(self, value):
        return value / self.SCALE

    def checksum(self, data):
        result = 0

        for byte in data:
            result ^= byte

        return result

    def send(self, yaw, yaw_rate, setpoint, enabled):
        flags = int(enabled)

        payload = struct.pack(
            '<Biii',
            flags,
            self.to_q(yaw),
            self.to_q(yaw_rate),
            self.to_q(setpoint)
        )

        frame = bytes([self.HEADER_TX]) + payload
        frame += bytes([self.checksum(payload)])

        self.serial.write(frame)

    def receive(self):
        waiting = self.serial.in_waiting

        if waiting:
            self.rx_buffer.extend(self.serial.read(waiting))

        while len(self.rx_buffer) >= self.FRAME_SIZE:

            start = self.rx_buffer.find(bytes([self.HEADER_RX]))

            if start < 0:
                self.rx_buffer.clear()
                return None

            del self.rx_buffer[:start]

            if len(self.rx_buffer) < self.FRAME_SIZE:
                return None

            payload = self.rx_buffer[1:14]

            if self.checksum(payload) != self.rx_buffer[14]:
                del self.rx_buffer[0]
                continue

            flags, torque_norm, torque_nm, desired_rate = struct.unpack(
                '<Biii', payload
            )

            del self.rx_buffer[:self.FRAME_SIZE]

            return (
                self.from_q(torque_nm),
                bool(flags & 0x01),
                bool(flags & 0x02)
            )

        return None

    def close(self):
        self.serial.close()
