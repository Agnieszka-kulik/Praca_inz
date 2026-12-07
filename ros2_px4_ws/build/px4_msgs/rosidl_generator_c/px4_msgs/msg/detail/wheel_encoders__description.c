// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/WheelEncoders.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/wheel_encoders__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__WheelEncoders__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x70, 0xad, 0xae, 0x97, 0xee, 0xf4, 0xaa, 0xe2,
      0x2b, 0xf9, 0x9f, 0xed, 0x59, 0xc8, 0x61, 0xe2,
      0x8a, 0x10, 0x16, 0x99, 0xf9, 0xf6, 0x68, 0x6d,
      0x29, 0xa4, 0x6b, 0x1a, 0x60, 0xc2, 0x17, 0x94,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__WheelEncoders__TYPE_NAME[] = "px4_msgs/msg/WheelEncoders";

// Define type names, field names, and default values
static char px4_msgs__msg__WheelEncoders__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__WheelEncoders__FIELD_NAME__wheel_speed[] = "wheel_speed";
static char px4_msgs__msg__WheelEncoders__FIELD_NAME__wheel_angle[] = "wheel_angle";
static char px4_msgs__msg__WheelEncoders__FIELD_NAME__counts_per_rev[] = "counts_per_rev";
static char px4_msgs__msg__WheelEncoders__FIELD_NAME__encoder_counts[] = "encoder_counts";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__WheelEncoders__FIELDS[] = {
  {
    {px4_msgs__msg__WheelEncoders__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__WheelEncoders__FIELD_NAME__wheel_speed, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__WheelEncoders__FIELD_NAME__wheel_angle, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__WheelEncoders__FIELD_NAME__counts_per_rev, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__WheelEncoders__FIELD_NAME__encoder_counts, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT64_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
px4_msgs__msg__WheelEncoders__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__WheelEncoders__TYPE_NAME, 26, 26},
      {px4_msgs__msg__WheelEncoders__FIELDS, 5, 5},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Wheel encoder readings\n"
  "#\n"
  "# Angular speed, unwrapped angle and raw encoder counts for up to four wheels.\n"
  "# Published by the Roboclaw driver (one instance per controller, two encoder channels each)\n"
  "# and by the Gazebo bridge in simulation.\n"
  "# Streamed to MAVLink as WHEEL_DISTANCE, logged, and exported over uXRCE-DDS.\n"
  "#\n"
  "# Wheel order follows the PX4 motor index: entry i is the wheel driven by Motor(i+1) in the\n"
  "# rover's actuator configuration.\n"
  "# - Mecanum: 0 = front right, 1 = front left, 2 = rear right, 3 = rear left\n"
  "# - Differential: 0 = right, 1 = left (2 and 3 unused)\n"
  "# - Ackermann: 0 = drivetrain (motor or drive shaft, reported as wheel rotation), 1-3 unused\n"
  "#\n"
  "# Unused entries have counts_per_rev = 0.\n"
  "#\n"
  "# The WHEEL_DISTANCE stream supports a single publisher: with several instances (e.g. two Roboclaw\n"
  "# controllers) they all fill the same slots and only the most recently updated instance is streamed.\n"
  "\n"
  "uint64 timestamp # [us] Time since system start\n"
  "float32[4] wheel_speed # [rad/s] Wheel angular speed. Positive is forward rotation.\n"
  "float32[4] wheel_angle # [rad] Unwrapped wheel angle since boot, 2 * pi * encoder_counts / counts_per_rev\n"
  "uint32[4] counts_per_rev # [-] Encoder counts per wheel revolution\n"
  "int64[4] encoder_counts # [-] Wheel position in encoder counts since boot. Positive is forward rotation; negative is reverse rotation.";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__WheelEncoders__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__WheelEncoders__TYPE_NAME, 26, 26},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 1357, 1357},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__WheelEncoders__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__WheelEncoders__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
