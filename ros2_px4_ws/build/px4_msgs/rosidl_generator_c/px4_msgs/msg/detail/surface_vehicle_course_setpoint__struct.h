// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/SurfaceVehicleCourseSetpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_course_setpoint.h"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_COURSE_SETPOINT__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_COURSE_SETPOINT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/SurfaceVehicleCourseSetpoint in the package px4_msgs.
/**
  * Surface Vehicle Course Setpoint
  *
  * Course setpoint for surface vehicles, on land or on water (rovers, boats).
  * Consumed by the position controllers of rover_ackermann, rover_differential and
  * rover_mecanum, which turn it into speed and attitude setpoints.
  * Published by the Guided Course mode of rover_ackermann, rover_differential and rover_mecanum,
  * and can be sent from ROS 2 over uXRCE-DDS (/fmu/in/surface_vehicle_course_setpoint).
  * The vehicle tries to track the course over ground, as with the fixed-wing course hold: vehicles
  * that steer by heading correct their heading by the estimated drift angle; omnidirectional vehicles drive
  * along the course setpoint directly. There is no desired track, so a sideways offset is not
  * corrected. To follow a desired track, publish surface_vehicle_position_setpoint instead.
  * The position controller follows whichever of the two was published most recently.
 */
typedef struct px4_msgs__msg__SurfaceVehicleCourseSetpoint
{
  /// Time since system start
  uint64_t timestamp;
  /// [rad] [@range -pi, pi] [@frame NED] [@invalid NaN No course; the position controller stays idle] Course over ground to hold
  float course;
  /// [m/s] [@range -inf, inf] [@invalid NaN Defaults to maximum speed] Cruising speed; a negative value drives the vehicle in reverse (rear first) along the course
  float speed;
  /// [rad] [@range -pi, pi] [@frame NED] [@invalid NaN Not considered] Currently unused. Only for omnidirectional vehicles: vehicle yaw while holding the course.
  float yaw;
} px4_msgs__msg__SurfaceVehicleCourseSetpoint;

// Struct for a sequence of px4_msgs__msg__SurfaceVehicleCourseSetpoint.
typedef struct px4_msgs__msg__SurfaceVehicleCourseSetpoint__Sequence
{
  px4_msgs__msg__SurfaceVehicleCourseSetpoint * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__SurfaceVehicleCourseSetpoint__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_COURSE_SETPOINT__STRUCT_H_
