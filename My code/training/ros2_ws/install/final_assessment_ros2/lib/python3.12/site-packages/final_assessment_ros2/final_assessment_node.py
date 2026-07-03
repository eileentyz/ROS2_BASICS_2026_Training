import math
import rclpy
from rclpy.node import Node

from geometry_msgs.msg import Twist
from perception_msgs.srv import GetObjectLocation


class FinalAssessmentNode(Node):
    def __init__(self):
        super().__init__('final_assessment_node')

        # Client to call Practical 8 ArUco service
        self.client = self.create_client(GetObjectLocation, 'find_objects')

        # Publisher to move TurtleBot
        self.cmd_vel_pub = self.create_publisher(Twist, 'cmd_vel', 10)

        # Tunable values
        self.too_close_distance = 0.15
        self.stop_distance = 0.30
        self.angle_threshold = 0.15

        self.forward_speed = 0.08
        self.reverse_speed = -0.05
        self.rotate_speed = 0.20

        while not self.client.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('Waiting for /find_objects service...')

        self.get_logger().info('Final assessment node is ready.')

        # Call service repeatedly
        self.timer = self.create_timer(0.5, self.send_request)

    def send_request(self):
        request = GetObjectLocation.Request()
        future = self.client.call_async(request)
        future.add_done_callback(self.handle_response)

    def handle_response(self, future):
        try:
            response = future.result()
        except Exception as e:
            self.get_logger().error(f'Service call failed: {e}')
            self.stop_robot()
            return

        if not response.result:
            self.get_logger().info('No marker detected. Stopping robot.')
            self.stop_robot()
            return

        pose = response.object_pose
        x = pose.position.x
        y = pose.position.y

        distance = self.get_tag_distance(x, y)
        angle = self.get_tag_angle(x, y)

        self.get_logger().info(
            f'Marker detected: x={x:.3f}, y={y:.3f}, distance={distance:.3f}, angle={angle:.3f}'
        )

        cmd = Twist()

        # Level 3: too close, reverse
        if distance < self.too_close_distance:
            cmd.linear.x = self.reverse_speed
            cmd.angular.z = 0.0
            self.get_logger().info('Too close. Reversing.')

        # Level 2: close enough, stop
        elif distance < self.stop_distance:
            cmd.linear.x = 0.0
            cmd.angular.z = 0.0
            self.get_logger().info('Within stopping distance. Stopping.')

        # Level 4: marker not centered, rotate
        elif abs(angle) > self.angle_threshold:
            cmd.linear.x = 0.0

            if angle > 0:
                cmd.angular.z = self.rotate_speed
            else:
                cmd.angular.z = -self.rotate_speed

            self.get_logger().info('Marker not centered. Rotating.')

        # Level 1: marker detected, move forward
        else:
            cmd.linear.x = self.forward_speed
            cmd.angular.z = 0.0
            self.get_logger().info('Moving forward towards marker.')

        self.cmd_vel_pub.publish(cmd)

    def get_tag_distance(self, x, y):
        return math.sqrt((x ** 2) + (y ** 2))

    def get_tag_angle(self, x, y):
        if x == 0.0:
            return 0.0
        return math.atan2(y, x)

    def stop_robot(self):
        cmd = Twist()
        cmd.linear.x = 0.0
        cmd.angular.z = 0.0
        self.cmd_vel_pub.publish(cmd)


def main(args=None):
    rclpy.init(args=args)
    node = FinalAssessmentNode()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()
