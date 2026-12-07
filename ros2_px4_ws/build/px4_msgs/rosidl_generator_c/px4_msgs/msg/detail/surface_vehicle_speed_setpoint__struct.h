// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/SurfaceVehicleSpeedSetpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_speed_setpoint.h"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_SPEED_SETPOINT__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_SPEED_SETPOINT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/SurfaceVehicleSpeedSetpoint in the package px4_msgs.
/**
  * Surface Vehicle Speed Setpoint
  *
  * Speed setpoint for surface vehicles, on land or on water (rovers, boats).
  * Published by the position controllers of rover_ackermann, rover_differential and rover_mecanum,
  * which turn surface_vehicle_position_setpoint and surface_vehicle_course_setpoint into it, by
  * their position mode while steering or at rest, and by their offboard mode. Can be sent from
  * ROS 2 over uXRCE-DDS (/fmu/in/surface_vehicle_speed_setpoint).
  * The speed controllers of these modules turn it into surface_vehicle_thrust_setpoint.
 */
typedef struct px4_msgs__msg__SurfaceVehicleSpeedSetpoint
{
  /// Time since system start
  uint64_t timestamp;
  /// [m/s] [@range -inf (Backwards), inf (Forwards)] [@frame Body] Speed setpoint along the body X axis
  float x;
  /// [m/s] [@range -inf (Left), inf (Right)] [@frame Body] [@invalid NaN If not omnidirectional] Omnidirectional vehicles only: Speed setpoint along the body Y axis
  float y;
} px4_msgs__msg__SurfaceVehicleSpeedSetpoint;

// Struct for a sequence of px4_msgs__msg__SurfaceVehicleSpeedSetpoint.
typedef struct px4_msgs__msg__SurfaceVehicleSpeedSetpoint__Sequence
{
  px4_msgs__msg__SurfaceVehicleSpeedSetpoint * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__SurfaceVehicleSpeedSetpoint__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_SPEED_SETPOINT__STRUCT_H_
