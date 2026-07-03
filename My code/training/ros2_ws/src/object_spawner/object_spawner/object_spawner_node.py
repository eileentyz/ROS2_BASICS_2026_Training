import rclpy
from rclpy.node import Node

from perception_msgs.srv import GetObjectLocation
from visualization_msgs.msg import Marker


class ObjectSpawnerNode(Node):
    def __init__(self):
        super().__init__('object_spawner_node')

        # Service client for /find_objects
        self.client = self.create_client(GetObjectLocation, 'find_objects')

        # Publisher for RViz marker
        self.marker_pub = self.create_publisher(Marker, 'visualization_marker', 10)

        while not self.client.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('Waiting for /find_objects service...')

        self.get_logger().info('Object spawner node is ready.')

        # Call service repeatedly using timer
        self.timer = self.create_timer(1.0, self.send_request)

    def send_request(self):
        request = GetObjectLocation.Request()

        future = self.client.call_async(request)
        future.add_done_callback(self.handle_response)

    def handle_response(self, future):
        try:
            response = future.result()
        except Exception as e:
            self.get_logger().error(f'Service call failed: {e}')
            return

        if response.result:
            pose = response.object_pose
            self.get_logger().info(f'ArUco pose: {pose}')
            self.publish_marker(pose)
        else:
            self.get_logger().info('No ArUco marker detected.')

    def publish_marker(self, pose):
        marker = Marker()

        marker.header.frame_id = 'camera'
        marker.header.stamp = self.get_clock().now().to_msg()

        marker.ns = 'aruco_marker'
        marker.id = 0

        # Cube marker
        marker.type = Marker.CUBE
        marker.action = Marker.ADD

        marker.pose = pose

        # Marker size
        marker.scale.x = 0.05
        marker.scale.y = 0.05
        marker.scale.z = 0.05

        # Marker color: green
        marker.color.r = 0.0
        marker.color.g = 1.0
        marker.color.b = 0.0
        marker.color.a = 1.0

        self.marker_pub.publish(marker)


def main(args=None):
    rclpy.init(args=args)

    node = ObjectSpawnerNode()
    rclpy.spin(node)

    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()
