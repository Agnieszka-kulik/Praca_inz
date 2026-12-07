# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file Copyright.txt or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION 3.5)

file(MAKE_DIRECTORY
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build/microcdr/src/microcdr"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build/microcdr/src/microcdr-build"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build/temp_install"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build/microcdr/tmp"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build/microcdr/src/microcdr-stamp"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build/microcdr/src"
  "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build/microcdr/src/microcdr-stamp"
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
    file(MAKE_DIRECTORY "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build/microcdr/src/microcdr-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "/home/user_linux/praca_inz/ros2_px4_ws/src/build/microxrcedds_agent/microxrcedds_client/src/microxrcedds_client-build/microcdr/src/microcdr-stamp${cfgdir}") # cfgdir has leading slash
endif()
