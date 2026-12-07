import sys
if sys.prefix == '/usr':
    sys.real_prefix = sys.prefix
    sys.prefix = sys.exec_prefix = '/home/user_linux/praca_inz/ros2_px4_ws/install/drone_controller'
