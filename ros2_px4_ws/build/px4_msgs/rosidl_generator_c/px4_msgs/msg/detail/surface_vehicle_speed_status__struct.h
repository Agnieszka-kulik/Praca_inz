// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/SurfaceVehicleSpeedStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_speed_status.h"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_SPEED_STATUS__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_SPEED_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/SurfaceVehicleSpeedStatus in the package px4_msgs.
/**
  * Surface Vehicle Speed Status
  *
  * Status of the speed controller of surface vehicles, on land or on water (rovers, boats).
  * Published by the speed controllers of rover_ackermann, rover_differential and rover_mecanum
  * while they track surface_vehicle_speed_setpoint, for logging and tuning.
  * Not consumed by other modules.
 */
typedef struct px4_msgs__msg__SurfaceVehicleSpeedStatus
{
  /// Time since system start
  uint64_t timestamp;
  /// [m/s] [@range -inf (Backwards), inf (Forwards)] [@frame Body] Measured speed along the body X axis
  float measured_speed_body_x;
  /// [m/s] [@range -inf (Backwards), inf (Forwards)] [@frame Body] Speed setpoint along the body X axis that is being tracked (Applied slew rates)
  float adjusted_speed_body_x_setpoint;
  /// [@range -1, 1] Integral of the PID for the closed loop controller of the speed along the body X axis
  float pid_thrust_body_x_integral;
  /// [m/s] [@range -inf (Left), inf (Right)] [@frame Body] [@invalid NaN If not omnidirectional] Omnidirectional vehicles only: Measured speed along the body Y axis
  float measured_speed_body_y;
  /// [m/s] [@range -inf (Left), inf (Right)] [@frame Body] [@invalid NaN If not omnidirectional] Omnidirectional vehicles only: Speed setpoint along the body Y axis that is being tracked (Applied slew rates)
  float adjusted_speed_body_y_setpoint;
  /// [-] [@range -1, 1] [@invalid NaN If not omnidirectional] Omnidirectional vehicles only: Integral of the PID for the closed loop controller of the speed along the body Y axis
  float pid_thrust_body_y_integral;
} px4_msgs__msg__SurfaceVehicleSpeedStatus;

// Struct for a sequence of px4_msgs__msg__SurfaceVehicleSpeedStatus.
typedef struct px4_msgs__msg__SurfaceVehicleSpeedStatus__Sequence
{
  px4_msgs__msg__SurfaceVehicleSpeedStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__SurfaceVehicleSpeedStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_SPEED_STATUS__STRUCT_H_
