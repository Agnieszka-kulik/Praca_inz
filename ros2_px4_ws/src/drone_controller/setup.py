
from setuptools import setup, find_packages
from glob import glob
import os

package_name = 'drone_controller'

setup(
    name=package_name,
    version='0.0.0',

    packages=find_packages(exclude=['test']),

    data_files=[
        (
            'share/ament_index/resource_index/packages',
            ['resource/' + package_name]
        ),
        (
            'share/' + package_name,
            ['package.xml']
        ),
        (
            os.path.join('share', package_name, 'config'),
            glob('config/*.yaml')
        ),
        (
            os.path.join('share', package_name, 'launch'),
            glob('launch/*.launch.py')
        ),
    ],

    install_requires=['setuptools'],
    zip_safe=True,

    maintainer='user_linux',
    maintainer_email='user_linux@todo.todo',

    description='Cascade yaw PID controller for PX4',
    license='TODO',

    tests_require=['pytest'],

    entry_points={
        'console_scripts': [
            'yaw_plot = drone_controller.yaw_plot_node:main',
            'yaw_node = drone_controller.yaw_node:main',
            'yaw_node_uart = drone_controller.yaw_node_uart:main',
        ],
    },
)
