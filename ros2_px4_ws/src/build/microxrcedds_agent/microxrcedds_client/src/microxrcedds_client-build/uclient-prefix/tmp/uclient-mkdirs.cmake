# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file Copyright.txt or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION 3.5)

file(MAKE_DIRECTORY
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build/uclient-prefix"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build/uclient-prefix/tmp"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build/uclient-prefix/src/uclient-stamp"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build/uclient-prefix/src"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build/uclient-prefix/src/uclient-stamp"
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
    file(MAKE_DIRECTORY "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build/uclient-prefix/src/uclient-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build/uclient-prefix/src/uclient-stamp${cfgdir}") # cfgdir has leading slash
endif()
