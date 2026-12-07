// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/SurfaceVehicleRateStatus.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/surface_vehicle_rate_status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__SurfaceVehicleRateStatus__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x76, 0x8d, 0x5f, 0x5c, 0xba, 0x75, 0x21, 0xc2,
      0xb7, 0x2d, 0x01, 0x72, 0xbd, 0x08, 0x24, 0xe6,
      0xd4, 0x80, 0x20, 0xd6, 0x61, 0xf4, 0xb0, 0xd3,
      0xbf, 0xec, 0xe3, 0x0d, 0x09, 0x3a, 0x43, 0x53,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__SurfaceVehicleRateStatus__TYPE_NAME[] = "px4_msgs/msg/SurfaceVehicleRateStatus";

// Define type names, field names, and default values
static char px4_msgs__msg__SurfaceVehicleRateStatus__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__SurfaceVehicleRateStatus__FIELD_NAME__measured_yaw_rate[] = "measured_yaw_rate";
static char px4_msgs__msg__SurfaceVehicleRateStatus__FIELD_NAME__adjusted_yaw_rate_setpoint[] = "adjusted_yaw_rate_setpoint";
static char px4_msgs__msg__SurfaceVehicleRateStatus__FIELD_NAME__pid_yaw_rate_integral[] = "pid_yaw_rate_integral";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__SurfaceVehicleRateStatus__FIELDS[] = {
  {
    {px4_msgs__msg__SurfaceVehicleRateStatus__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehicleRateStatus__FIELD_NAME__measured_yaw_rate, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehicleRateStatus__FIELD_NAME__adjusted_yaw_rate_setpoint, 26, 26},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehicleRateStatus__FIELD_NAME__pid_yaw_rate_integral, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
px4_msgs__msg__SurfaceVehicleRateStatus__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__SurfaceVehicleRateStatus__TYPE_NAME, 37, 37},
      {px4_msgs__msg__SurfaceVehicleRateStatus__FIELDS, 4, 4},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Surface Vehicle Rate Status\n"
  "\n"
  "uint64 timestamp                    # [us] Time since system start\n"
  "float32 measured_yaw_rate           # [rad/s] [@range -inf, inf] [@frame NED] Measured yaw rate\n"
  "float32 adjusted_yaw_rate_setpoint  # [rad/s] [@range -inf, inf] [@frame NED] Yaw rate setpoint that is being tracked (Applied slew rates)\n"
  "float32 pid_yaw_rate_integral       # [-] [@range -1, 1] Integral of the PID for the closed loop yaw rate controller";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__SurfaceVehicleRateStatus__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__SurfaceVehicleRateStatus__TYPE_NAME, 37, 37},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 450, 450},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__SurfaceVehicleRateStatus__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__SurfaceVehicleRateStatus__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
