# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file Copyright.txt or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION 3.5)

file(MAKE_DIRECTORY
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/temp_install"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/tmp"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-stamp"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-stamp"
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
    file(MAKE_DIRECTORY "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-stamp${cfgdir}") # cfgdir has leading slash
endif()
