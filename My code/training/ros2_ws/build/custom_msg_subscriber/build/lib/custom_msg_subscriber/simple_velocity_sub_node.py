import rclpy
from rclpy.node import Node

# Import your SimpleVelocity message
from simple_velocity_msg.msg import SimpleVelocity


class MySubscriber(Node):

    def __init__(self):
        super().__init__('my_subscriber')

        # Create subscriber
        self.subscription = self.create_subscription(
            SimpleVelocity,
            'simple_vel',
            self.listener_callback,
            10
        )

    def listener_callback(self, msg):
        self.get_logger().info(
            'Received linear velocity: "%s" m/s, angular velocity: "%s" rad/s'
            % (msg.linear_velocity, msg.angular_velocity)
        )


def main(args=None):
    rclpy.init(args=args)
    my_subscriber = MySubscriber()
    rclpy.spin(my_subscriber)
    my_subscriber.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()
