// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/SurfaceVehicleRateStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_rate_status.h"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_RATE_STATUS__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_RATE_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/SurfaceVehicleRateStatus in the package px4_msgs.
/**
  * Surface Vehicle Rate Status
 */
typedef struct px4_msgs__msg__SurfaceVehicleRateStatus
{
  /// Time since system start
  uint64_t timestamp;
  /// [rad/s] [@range -inf, inf] [@frame NED] Measured yaw rate
  float measured_yaw_rate;
  /// [rad/s] [@range -inf, inf] [@frame NED] Yaw rate setpoint that is being tracked (Applied slew rates)
  float adjusted_yaw_rate_setpoint;
  /// [@range -1, 1] Integral of the PID for the closed loop yaw rate controller
  float pid_yaw_rate_integral;
} px4_msgs__msg__SurfaceVehicleRateStatus;

// Struct for a sequence of px4_msgs__msg__SurfaceVehicleRateStatus.
typedef struct px4_msgs__msg__SurfaceVehicleRateStatus__Sequence
{
  px4_msgs__msg__SurfaceVehicleRateStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__SurfaceVehicleRateStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_RATE_STATUS__STRUCT_H_
