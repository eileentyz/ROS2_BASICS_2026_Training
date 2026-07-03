import rclpy
from rclpy.node import Node

from geometry_msgs.msg import TwistStamped
from simple_velocity_msg.msg import SimpleVelocity


class SimpleVelPublisherNode(Node):
    def __init__(self):
        super().__init__('simple_vel_publisher')

        # Publisher: publishes custom SimpleVelocity message to /simple_vel
        self.publisher_ = self.create_publisher(
            SimpleVelocity,
            '/simple_vel',
            10
        )

        # Subscriber: listens to TwistStamped messages from /cmd_vel
        self.subscription = self.create_subscription(
            TwistStamped,
            '/cmd_vel',
            self.listener_callback,
            10
        )

        # Initialise TwistStamped message
        self.msg = TwistStamped()

        # Timer runs every 1 second
        self.timer = self.create_timer(1.0, self.timer_callback)

    def listener_callback(self, msg):
        self.msg = msg

    def timer_callback(self):
        msg = SimpleVelocity()

        # TwistStamped has .twist.linear.x and .twist.angular.z
        msg.linear_velocity = self.msg.twist.linear.x
        msg.angular_velocity = self.msg.twist.angular.z

        self.publisher_.publish(msg)

        self.get_logger().info(
            'Publishing linear velocity: "%s" m/s, angular velocity: "%s" rad/s'
            % (msg.linear_velocity, msg.angular_velocity)
        )


def main(args=None):
    rclpy.init(args=args)
    node = SimpleVelPublisherNode()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()