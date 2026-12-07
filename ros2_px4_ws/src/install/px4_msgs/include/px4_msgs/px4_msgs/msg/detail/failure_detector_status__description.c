// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/FailureDetectorStatus.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/failure_detector_status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__FailureDetectorStatus__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x93, 0xeb, 0x37, 0xb8, 0x76, 0x54, 0x8a, 0x51,
      0x42, 0x9e, 0x6c, 0x00, 0xf0, 0x86, 0x6d, 0xf9,
      0x0d, 0xb2, 0x5e, 0xbb, 0x41, 0xcc, 0x8c, 0xc0,
      0xe5, 0xb3, 0x69, 0x52, 0x8b, 0xf9, 0x14, 0x2f,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__FailureDetectorStatus__TYPE_NAME[] = "px4_msgs/msg/FailureDetectorStatus";

// Define type names, field names, and default values
static char px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__fd_tilt[] = "fd_tilt";
static char px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__fd_alt[] = "fd_alt";
static char px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__fd_ext[] = "fd_ext";
static char px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__fd_arm_escs[] = "fd_arm_escs";
static char px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__fd_battery[] = "fd_battery";
static char px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__fd_imbalanced_prop[] = "fd_imbalanced_prop";
static char px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__fd_motor[] = "fd_motor";
static char px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__imbalanced_prop_metric[] = "imbalanced_prop_metric";
static char px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__motor_failure_mask[] = "motor_failure_mask";
static char px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__motor_stop_mask[] = "motor_stop_mask";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__FailureDetectorStatus__FIELDS[] = {
  {
    {px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__fd_tilt, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__fd_alt, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__fd_ext, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__fd_arm_escs, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__fd_battery, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__fd_imbalanced_prop, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__fd_motor, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__imbalanced_prop_metric, 22, 22},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__motor_failure_mask, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__FailureDetectorStatus__FIELD_NAME__motor_stop_mask, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
px4_msgs__msg__FailureDetectorStatus__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__FailureDetectorStatus__TYPE_NAME, 34, 34},
      {px4_msgs__msg__FailureDetectorStatus__FIELDS, 11, 11},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint64 timestamp                    # time since system start (microseconds)\n"
  "\n"
  "# FailureDetector status\n"
  "bool fd_tilt\n"
  "bool fd_alt\n"
  "bool fd_ext\n"
  "bool fd_arm_escs\n"
  "bool fd_battery\n"
  "bool fd_imbalanced_prop\n"
  "bool fd_motor\n"
  "\n"
  "float32 imbalanced_prop_metric      # Metric of the imbalanced propeller check (low-passed)\n"
  "uint16 motor_failure_mask           # Bit-mask with motor indices, indicating critical motor failures\n"
  "uint16 motor_stop_mask              # Bitmaks of motors stopped by failure injection";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__FailureDetectorStatus__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__FailureDetectorStatus__TYPE_NAME, 34, 34},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 491, 491},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__FailureDetectorStatus__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__FailureDetectorStatus__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
