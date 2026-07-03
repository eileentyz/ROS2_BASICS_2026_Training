import rclpy
from rclpy.node import Node
from rclpy.callback_groups import ReentrantCallbackGroup

from sensor_msgs.msg import CameraInfo, Image
from rclpy.qos import qos_profile_sensor_data
from perception_msgs.srv import GetObjectLocation
from geometry_msgs.msg import Pose

from cv_bridge import CvBridge
from camera_service import transformations

import numpy as np
import cv2


class ArucoDetectionNode(Node):
    def __init__(self):
        super().__init__('aruco_detection_node')

        # Declare and read parameters [Aruco Marker Parameters & Camera Parameters]
        self.arcuo_detection = ArucoDetection()
        self.object_coordinates = None
        self.object_pose = Pose()

        self.bridge = CvBridge()
        self.image_topic = '/image_raw'
        self.info_topic = '/camera_info'

        # Camera Parameters Initialization
        self.info_msg = None
        self.intrinsic_mat = None
        self.distortion = None

        server_cb_group = ReentrantCallbackGroup()
        sub_cb_group = server_cb_group

        # Create Service Server
        self.srv = self.create_service(
            GetObjectLocation,
            'find_objects',
            self.service_callback,
            callback_group=server_cb_group
        )

        # Subscriptions - Camera Info & Image
        self.image_sub = self.create_subscription(
            Image,
            self.image_topic,
            self.image_callback,
            qos_profile_sensor_data,
            callback_group=sub_cb_group
        )

        self.info_sub = self.create_subscription(
            CameraInfo,
            self.info_topic,
            self.info_callback,
            qos_profile_sensor_data,
            callback_group=sub_cb_group
        )

        self.get_logger().info('Aruco detection node is ready.')
        self.get_logger().info('Service server /find_objects is ready.')

    def service_callback(self, request, response):
        if self.object_coordinates is None or len(self.object_coordinates) == 0:
            response.result = False
            response.object_pose = Pose()
            self.get_logger().info('No ArUco marker detected.')
        else:
            response.result = True
            response.object_pose = self.object_pose
            self.get_logger().info('ArUco marker detected. Returning object pose.')

        return response

    # Marker Detection - Callback
    def image_callback(self, img_msg):
        if self.intrinsic_mat is None or self.distortion is None:
            self.get_logger().warn('Camera info not received yet.')
            return

        cv2_image = self.bridge.imgmsg_to_cv2(img_msg, desired_encoding='bgr8')

        self.arcuo_detection.image_processing(
            cv2_image,
            self.intrinsic_mat,
            self.distortion
        )

        self.object_coordinates = self.arcuo_detection.object_coordinates
        self.object_pose = self.arcuo_detection.pose

    # Camera Info - Callback
    def info_callback(self, info_msg):
        self.info_msg = info_msg
        self.intrinsic_mat = np.reshape(np.array(self.info_msg.k), (3, 3))
        self.distortion = np.array(self.info_msg.d)


class ArucoDetection:
    def __init__(self):
        # Assign Parameters
        self.marker_size = 0.55
        dictionary_id_name = 'DICT_5X5_50'
        self.camera_frame = None

        # Dictionary ID Validation
        try:
            dictionary_id = cv2.aruco.__getattribute__(dictionary_id_name)
            if type(dictionary_id) != type(cv2.aruco.DICT_5X5_250):
                raise AttributeError
        except AttributeError:
            print(f'bad aruco_dictionary_id: {dictionary_id_name}')
            options = '\n'.join([s for s in dir(cv2.aruco) if s.startswith('DICT')])
            print(f'valid options: {options}')
            raise

        # Camera Parameters Initialization
        self.image_corners = None

        # Aruco Parameters Initialization
        self.aruco_dictionary = cv2.aruco.Dictionary_get(dictionary_id)
        self.aruco_parameters = cv2.aruco.DetectorParameters_create()

        self.latest_image = None
        self.object_coordinates = None
        self.area = None
        self.pose = Pose()
        self.marker_ids = None
        self.corners = None

    def get_3d_pose(self, intrinsic_mat, distortion):
        if self.marker_ids is None:
            return

        if intrinsic_mat is None or distortion is None:
            return

        if cv2.__version__ > '4.0.0':
            rvecs, tvecs, _ = cv2.aruco.estimatePoseSingleMarkers(
                self.corners,
                self.marker_size,
                intrinsic_mat,
                distortion
            )
        else:
            rvecs, tvecs = cv2.aruco.estimatePoseSingleMarkers(
                self.corners,
                self.marker_size,
                intrinsic_mat,
                distortion
            )

        for i, marker_id in enumerate(self.marker_ids):
            self.pose.position.x = float(tvecs[i][0][0])
            self.pose.position.y = float(tvecs[i][0][1])
            self.pose.position.z = float(tvecs[i][0][2])

            rot_matrix = np.eye(4)
            rot_matrix[0:3, 0:3] = cv2.Rodrigues(np.array(rvecs[i][0]))[0]

            quat = transformations.quaternion_from_matrix(rot_matrix)

            self.pose.orientation.x = float(quat[0])
            self.pose.orientation.y = float(quat[1])
            self.pose.orientation.z = float(quat[2])
            self.pose.orientation.w = float(quat[3])

            print(self.pose)

    # Marker Detection - Callback
    def image_processing(self, cv2_image, intrinsic_mat, distortion):
        self.latest_image = None
        self.object_coordinates = None
        self.area = None
        self.pose = Pose()
        self.marker_ids = None

        self.process_image(cv2_image, intrinsic_mat, distortion)
        # self.display_image(self.latest_image)

    def process_image(self, cv2_image, intrinsic_mat, distortion):
        if self.latest_image is None:
            self.latest_image = np.zeros(cv2_image.shape, dtype=np.uint8)

        self.corners, self.marker_ids, rejected = cv2.aruco.detectMarkers(
            cv2_image,
            self.aruco_dictionary,
            parameters=self.aruco_parameters
        )

        if self.marker_ids is not None and len(self.corners) > 0:
            self.get_3d_pose(intrinsic_mat, distortion)
            self.latest_image = self.draw_aruco_bbox(
                cv2_image,
                self.corners,
                self.marker_ids
            )
        else:
            self.latest_image = cv2_image
            self.object_coordinates = []

    #def display_image(self, cv2_img):
        #cv2.imshow("detected_box", cv2_img)

        #if self.area is not None:
            #print("Area: " + str(self.area))

        #cv2.waitKey(1)

    def get_marker_coordinates(self):
        corners_ = self.corners.reshape((4, 2))
        topLeft, topRight, bottomRight, bottomLeft = corners_

        return [
            ((topLeft[0] + bottomRight[0]) / 2),
            ((topLeft[1] + bottomRight[1]) / 2)
        ]

    def draw_aruco_bbox(self, image, corners, ids):
        # Flatten the ArUco IDs list
        ids = ids.flatten()

        # Loop over the detected ArUco corners
        for markerCorner, markerID in zip(corners, ids):
            corners = markerCorner.reshape((4, 2))
            topLeft, topRight, bottomRight, bottomLeft = corners

            # Convert each coordinate pair to integers
            topRight = (int(topRight[0]), int(topRight[1]))
            bottomRight = (int(bottomRight[0]), int(bottomRight[1]))
            bottomLeft = (int(bottomLeft[0]), int(bottomLeft[1]))
            topLeft = (int(topLeft[0]), int(topLeft[1]))

            # Draw bounding box
            cv2.line(image, topLeft, topRight, (0, 0, 255), 2)
            cv2.line(image, topRight, bottomRight, (0, 0, 255), 2)
            cv2.line(image, bottomRight, bottomLeft, (0, 0, 255), 2)
            cv2.line(image, bottomLeft, topLeft, (0, 0, 255), 2)

            # Compute and draw center
            cX = int((topLeft[0] + bottomRight[0]) / 2.0)
            cY = int((topLeft[1] + bottomRight[1]) / 2.0)
            cv2.circle(image, (cX, cY), 4, (0, 0, 255), -1)

            # Draw marker ID
            cv2.putText(
                image,
                str(markerID),
                (cX, cY + 30),
                cv2.FONT_HERSHEY_SIMPLEX,
                1.0,
                (0, 0, 255),
                3
            )

            self.object_coordinates = [
                ((topLeft[0] + bottomRight[0]) / 2),
                ((topLeft[1] + bottomRight[1]) / 2)
            ]

            width = abs(topRight[0] - topLeft[0])
            height = abs(bottomLeft[1] - topLeft[1])
            self.area = width * height

        return image


def main(args=None):
    rclpy.init(args=args)

    node = ArucoDetectionNode()
    rclpy.spin(node)

    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()
