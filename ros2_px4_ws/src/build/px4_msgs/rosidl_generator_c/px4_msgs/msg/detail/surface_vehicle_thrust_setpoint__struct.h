// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/SurfaceVehicleThrustSetpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_thrust_setpoint.h"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_THRUST_SETPOINT__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_THRUST_SETPOINT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/SurfaceVehicleThrustSetpoint in the package px4_msgs.
/**
  * Surface Vehicle Thrust Setpoint
  *
  * Normalized thrust setpoint for surface vehicles, on land or on water (rovers, boats).
  * Published by the speed controllers of rover_ackermann, rover_differential and rover_mecanum,
  * which turn surface_vehicle_speed_setpoint into it, and by their manual, acro, stabilized and
  * manual parking modes directly from the sticks. Can be sent from ROS 2 over uXRCE-DDS
  * (/fmu/in/surface_vehicle_thrust_setpoint).
  * The actuator controllers of these modules turn it into motor commands (actuator_motors).
 */
typedef struct px4_msgs__msg__SurfaceVehicleThrustSetpoint
{
  /// Time since system start
  uint64_t timestamp;
  /// [-] [@range -1 (Backwards), 1 (Forwards)] [@frame Body] Normalized thrust setpoint along the body X axis
  float x;
  /// [-] [@range -1 (Left), 1 (Right)] [@frame Body] [@invalid NaN If not omnidirectional] Omnidirectional vehicles only: Normalized thrust setpoint along the body Y axis
  float y;
} px4_msgs__msg__SurfaceVehicleThrustSetpoint;

// Struct for a sequence of px4_msgs__msg__SurfaceVehicleThrustSetpoint.
typedef struct px4_msgs__msg__SurfaceVehicleThrustSetpoint__Sequence
{
  px4_msgs__msg__SurfaceVehicleThrustSetpoint * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__SurfaceVehicleThrustSetpoint__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_THRUST_SETPOINT__STRUCT_H_
