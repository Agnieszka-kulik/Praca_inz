// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/SurfaceVehiclePositionSetpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_position_setpoint.h"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_POSITION_SETPOINT__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_POSITION_SETPOINT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/SurfaceVehiclePositionSetpoint in the package px4_msgs.
/**
  * Surface Vehicle Position Setpoint
  *
  * Position setpoint consumed by the position controllers of rover_ackermann, rover_differential
  * and rover_mecanum, which turn it into surface_vehicle_speed_setpoint and
  * surface_vehicle_attitude_setpoint.
  * Published by the manual (position), auto and offboard drive modes of rover_ackermann,
  * rover_differential and rover_mecanum, and can be sent from ROS 2 over uXRCE-DDS
  * (/fmu/in/surface_vehicle_position_setpoint).
  * The rover follows the desired track from start_ned to target_ned. To control the course over ground
  * instead, publish surface_vehicle_course_setpoint; the position controller follows whichever
  * of the two was published most recently.
 */
typedef struct px4_msgs__msg__SurfaceVehiclePositionSetpoint
{
  /// Time since system start
  uint64_t timestamp;
  /// [m] [@range -inf, inf] [@frame NED] [@invalid NaN No target; the position controller stays idle] Target position
  float target_ned[2];
  /// [m] [@range -inf, inf] [@frame NED] [@invalid NaN Defaults to the vehicle position when the setpoint is received] Start position of the desired track towards target_ned
  float start_ned[2];
  /// [m/s] [@range -inf, inf] [@invalid NaN Defaults to maximum speed] Cruising speed; a negative value drives the rover in reverse (rear first) towards target_ned
  float cruising_speed;
  /// [m/s] [@range 0, inf] [@invalid NaN Defaults to 0] Speed magnitude to arrive at the target with, independent of the direction of travel
  float arrival_speed;
  /// [rad] [@range -pi, pi] [@frame NED] [@invalid NaN Not considered] Currently unused. Only for omnidirectional vehicles: vehicle yaw during travel.
  float yaw;
} px4_msgs__msg__SurfaceVehiclePositionSetpoint;

// Struct for a sequence of px4_msgs__msg__SurfaceVehiclePositionSetpoint.
typedef struct px4_msgs__msg__SurfaceVehiclePositionSetpoint__Sequence
{
  px4_msgs__msg__SurfaceVehiclePositionSetpoint * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__SurfaceVehiclePositionSetpoint__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_POSITION_SETPOINT__STRUCT_H_
