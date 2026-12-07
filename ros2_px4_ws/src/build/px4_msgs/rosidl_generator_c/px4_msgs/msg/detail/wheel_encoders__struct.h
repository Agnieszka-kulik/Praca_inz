// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/WheelEncoders.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/wheel_encoders.h"


#ifndef PX4_MSGS__MSG__DETAIL__WHEEL_ENCODERS__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__WHEEL_ENCODERS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/WheelEncoders in the package px4_msgs.
/**
  * Wheel encoder readings
  *
  * Angular speed, unwrapped angle and raw encoder counts for up to four wheels.
  * Published by the Roboclaw driver (one instance per controller, two encoder channels each)
  * and by the Gazebo bridge in simulation.
  * Streamed to MAVLink as WHEEL_DISTANCE, logged, and exported over uXRCE-DDS.
  *
  * Wheel order follows the PX4 motor index: entry i is the wheel driven by Motor(i+1) in the
  * rover's actuator configuration.
  * - Mecanum: 0 = front right, 1 = front left, 2 = rear right, 3 = rear left
  * - Differential: 0 = right, 1 = left (2 and 3 unused)
  * - Ackermann: 0 = drivetrain (motor or drive shaft, reported as wheel rotation), 1-3 unused
  *
  * Unused entries have counts_per_rev = 0.
  *
  * The WHEEL_DISTANCE stream supports a single publisher: with several instances (e.g. two Roboclaw
  * controllers) they all fill the same slots and only the most recently updated instance is streamed.
 */
typedef struct px4_msgs__msg__WheelEncoders
{
  /// Time since system start
  uint64_t timestamp;
  /// Wheel angular speed. Positive is forward rotation.
  float wheel_speed[4];
  /// Unwrapped wheel angle since boot, 2 * pi * encoder_counts / counts_per_rev
  float wheel_angle[4];
  /// Encoder counts per wheel revolution
  uint32_t counts_per_rev[4];
  /// Wheel position in encoder counts since boot. Positive is forward rotation; negative is reverse rotation.
  int64_t encoder_counts[4];
} px4_msgs__msg__WheelEncoders;

// Struct for a sequence of px4_msgs__msg__WheelEncoders.
typedef struct px4_msgs__msg__WheelEncoders__Sequence
{
  px4_msgs__msg__WheelEncoders * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__WheelEncoders__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__WHEEL_ENCODERS__STRUCT_H_
