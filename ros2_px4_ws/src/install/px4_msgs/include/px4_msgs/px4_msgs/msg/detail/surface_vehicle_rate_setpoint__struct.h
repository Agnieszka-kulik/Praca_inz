// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/SurfaceVehicleRateSetpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_rate_setpoint.h"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_RATE_SETPOINT__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_RATE_SETPOINT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/SurfaceVehicleRateSetpoint in the package px4_msgs.
/**
  * Surface Vehicle Rate Setpoint
 */
typedef struct px4_msgs__msg__SurfaceVehicleRateSetpoint
{
  /// Time since system start
  uint64_t timestamp;
  /// [rad/s] [@range -inf, inf] [@frame NED] Yaw rate setpoint
  float yaw_rate_setpoint;
} px4_msgs__msg__SurfaceVehicleRateSetpoint;

// Struct for a sequence of px4_msgs__msg__SurfaceVehicleRateSetpoint.
typedef struct px4_msgs__msg__SurfaceVehicleRateSetpoint__Sequence
{
  px4_msgs__msg__SurfaceVehicleRateSetpoint * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__SurfaceVehicleRateSetpoint__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_RATE_SETPOINT__STRUCT_H_
