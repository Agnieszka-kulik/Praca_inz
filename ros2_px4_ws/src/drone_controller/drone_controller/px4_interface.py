from px4_msgs.msg import DebugValue
"""
DebugValue: https://docs.px4.io/main/en/msg_docs/DebugValue

uint64 timestamp	    # time since system start (microseconds)
int8 ind                # index of debug variable
float32 value           # the value to send as debug output
"""


class PX4Interface:
    """Wysylanie momentu yaw do zmodyfikowanego mc_rate_control w PX4 przez DebugValue.
    """

    def __init__(self, node, torque_scale_nm=0.23, max_torque_norm=0.6):
        self.node = node
        self.torque_scale_nm = float(torque_scale_nm)
        self.max_torque_norm = abs(float(max_torque_norm))
        self.control_enable = False

        self.yaw_torque_publisher = node.create_publisher(DebugValue, '/fmu/in/debug_value', 10)

     def enable(self):
        self.control_enable = True
        self.node.get_logger().info('Yaw control enabled')

    def disable(self):
        self.control_enable = False
        self.send(0.0, active=False)
        self.node.get_logger().info('Yaw control disabled')

    def send(self, torque_nm, active=True):
        msg = DebugValue()
        msg.timestamp = self.node.get_clock().now().nanoseconds // 1000
        msg.ind = int(active)

        if active and self.control_enable:
            torque_norm = torque_nm / self.torque_scale_nm
            msg.value = max(-self.max_torque_norm, min(torque_norm, self.max_torque_norm))
        else:
            msg.value = 0.0

        self.publisher.publish(msg)

        return msg.value