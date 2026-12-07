// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/SurfaceVehicleSteeringSetpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_steering_setpoint.h"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_STEERING_SETPOINT__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_STEERING_SETPOINT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/SurfaceVehicleSteeringSetpoint in the package px4_msgs.
/**
  * Surface Vehicle Steering Setpoint
 */
typedef struct px4_msgs__msg__SurfaceVehicleSteeringSetpoint
{
  /// Time since system start
  uint64_t timestamp;
  /// [-] [@range -1 (Left), 1 (Right)] [@frame Body] Ackermann: Normalized steering angle, Differential/Mecanum: Normalized speed difference between the left and right wheels
  float normalized_steering_setpoint;
} px4_msgs__msg__SurfaceVehicleSteeringSetpoint;

// Struct for a sequence of px4_msgs__msg__SurfaceVehicleSteeringSetpoint.
typedef struct px4_msgs__msg__SurfaceVehicleSteeringSetpoint__Sequence
{
  px4_msgs__msg__SurfaceVehicleSteeringSetpoint * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__SurfaceVehicleSteeringSetpoint__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_STEERING_SETPOINT__STRUCT_H_
