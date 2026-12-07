// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/SurfaceVehicleAttitudeSetpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_attitude_setpoint.h"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_ATTITUDE_SETPOINT__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_ATTITUDE_SETPOINT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/SurfaceVehicleAttitudeSetpoint in the package px4_msgs.
/**
  * Surface Vehicle Attitude Setpoint
 */
typedef struct px4_msgs__msg__SurfaceVehicleAttitudeSetpoint
{
  /// Time since system start
  uint64_t timestamp;
  /// [rad] [@range -inf, inf] [@frame NED] Yaw setpoint
  float yaw_setpoint;
} px4_msgs__msg__SurfaceVehicleAttitudeSetpoint;

// Struct for a sequence of px4_msgs__msg__SurfaceVehicleAttitudeSetpoint.
typedef struct px4_msgs__msg__SurfaceVehicleAttitudeSetpoint__Sequence
{
  px4_msgs__msg__SurfaceVehicleAttitudeSetpoint * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__SurfaceVehicleAttitudeSetpoint__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_ATTITUDE_SETPOINT__STRUCT_H_
