from launch import LaunchDescription
from launch_ros.actions import Node
from ament_index_python.packages import get_package_share_directory
import os


def generate_launch_description():
    launch_description = LaunchDescription()

    aruco_detection = Node(
        package='camera_service',
        executable='aruco_detection_node',
        name='aruco_detection_node',
        output='screen',
        remappings=[
            ('/camera/image_raw', '/image_raw')
        ]
    )

    object_spawner = Node(
        package='object_spawner',
        executable='object_spawner_node',
        name='object_spawner_node',
        output='screen'
    )

    static_tf = Node(
        package='tf2_ros',
        executable='static_transform_publisher',
        name='camera_static_tf',
        arguments=['0', '0', '0', '0', '0', '0', 'map', 'camera'],
        output='screen'
    )

    rviz2 = Node(
        package='rviz2',
        executable='rviz2',
        name='rviz2_node',
        output='screen'
    )

    launch_description.add_action(static_tf)
    launch_description.add_action(aruco_detection)
    launch_description.add_action(object_spawner)
    launch_description.add_action(rviz2)

    return launch_description
