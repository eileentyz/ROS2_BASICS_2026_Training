import sys
if sys.prefix == '/usr':
    sys.real_prefix = sys.prefix
    sys.prefix = sys.exec_prefix = '/home/eileen/training/ros2_ws/install/custom_msg_subscriber'
