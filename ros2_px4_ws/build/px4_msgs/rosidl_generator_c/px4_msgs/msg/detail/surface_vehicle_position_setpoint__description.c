// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/SurfaceVehiclePositionSetpoint.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/surface_vehicle_position_setpoint__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__SurfaceVehiclePositionSetpoint__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x5b, 0x9a, 0xb3, 0xe6, 0x94, 0x26, 0x01, 0x25,
      0x1f, 0xc4, 0x7f, 0x85, 0xcd, 0x8b, 0xb3, 0xfc,
      0x86, 0x89, 0x49, 0xfc, 0x85, 0x7c, 0x2c, 0x48,
      0x37, 0xe7, 0xed, 0xe6, 0xa8, 0x80, 0xed, 0xcd,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__SurfaceVehiclePositionSetpoint__TYPE_NAME[] = "px4_msgs/msg/SurfaceVehiclePositionSetpoint";

// Define type names, field names, and default values
static char px4_msgs__msg__SurfaceVehiclePositionSetpoint__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__SurfaceVehiclePositionSetpoint__FIELD_NAME__target_ned[] = "target_ned";
static char px4_msgs__msg__SurfaceVehiclePositionSetpoint__FIELD_NAME__start_ned[] = "start_ned";
static char px4_msgs__msg__SurfaceVehiclePositionSetpoint__FIELD_NAME__cruising_speed[] = "cruising_speed";
static char px4_msgs__msg__SurfaceVehiclePositionSetpoint__FIELD_NAME__arrival_speed[] = "arrival_speed";
static char px4_msgs__msg__SurfaceVehiclePositionSetpoint__FIELD_NAME__yaw[] = "yaw";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__SurfaceVehiclePositionSetpoint__FIELDS[] = {
  {
    {px4_msgs__msg__SurfaceVehiclePositionSetpoint__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehiclePositionSetpoint__FIELD_NAME__target_ned, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      2,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehiclePositionSetpoint__FIELD_NAME__start_ned, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      2,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehiclePositionSetpoint__FIELD_NAME__cruising_speed, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehiclePositionSetpoint__FIELD_NAME__arrival_speed, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehiclePositionSetpoint__FIELD_NAME__yaw, 3, 3},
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
px4_msgs__msg__SurfaceVehiclePositionSetpoint__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__SurfaceVehiclePositionSetpoint__TYPE_NAME, 43, 43},
      {px4_msgs__msg__SurfaceVehiclePositionSetpoint__FIELDS, 6, 6},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Surface Vehicle Position Setpoint\n"
  "#\n"
  "# Position setpoint consumed by the position controllers of rover_ackermann, rover_differential\n"
  "# and rover_mecanum, which turn it into surface_vehicle_speed_setpoint and\n"
  "# surface_vehicle_attitude_setpoint.\n"
  "# Published by the manual (position), auto and offboard drive modes of rover_ackermann,\n"
  "# rover_differential and rover_mecanum, and can be sent from ROS 2 over uXRCE-DDS\n"
  "# (/fmu/in/surface_vehicle_position_setpoint).\n"
  "# The rover follows the desired track from start_ned to target_ned. To control the course over ground\n"
  "# instead, publish surface_vehicle_course_setpoint; the position controller follows whichever\n"
  "# of the two was published most recently.\n"
  "\n"
  "uint64 timestamp # [us] Time since system start\n"
  "float32[2] target_ned # [m] [@range -inf, inf] [@frame NED] [@invalid NaN No target; the position controller stays idle] Target position\n"
  "float32[2] start_ned # [m] [@range -inf, inf] [@frame NED] [@invalid NaN Defaults to the vehicle position when the setpoint is received] Start position of the desired track towards target_ned\n"
  "float32 cruising_speed # [m/s] [@range -inf, inf] [@invalid NaN Defaults to maximum speed] Cruising speed; a negative value drives the rover in reverse (rear first) towards target_ned\n"
  "float32 arrival_speed # [m/s] [@range 0, inf] [@invalid NaN Defaults to 0] Speed magnitude to arrive at the target with, independent of the direction of travel\n"
  "float32 yaw # [rad] [@range -pi, pi] [@frame NED] [@invalid NaN Not considered] Currently unused. Only for omnidirectional vehicles: vehicle yaw during travel.";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__SurfaceVehiclePositionSetpoint__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__SurfaceVehiclePositionSetpoint__TYPE_NAME, 43, 43},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 1583, 1583},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__SurfaceVehiclePositionSetpoint__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__SurfaceVehiclePositionSetpoint__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
