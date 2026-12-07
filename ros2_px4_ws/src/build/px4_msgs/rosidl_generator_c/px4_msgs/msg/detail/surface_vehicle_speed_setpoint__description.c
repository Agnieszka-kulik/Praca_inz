// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/SurfaceVehicleSpeedSetpoint.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/surface_vehicle_speed_setpoint__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__SurfaceVehicleSpeedSetpoint__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xc2, 0x6d, 0x63, 0x3e, 0x2d, 0x4a, 0xc9, 0xc3,
      0x7c, 0xb8, 0x03, 0x55, 0xa8, 0x86, 0xb9, 0x8c,
      0xba, 0x56, 0x47, 0x46, 0xb4, 0x38, 0x9f, 0xcf,
      0x78, 0x99, 0x17, 0x63, 0x16, 0x53, 0x41, 0x56,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__SurfaceVehicleSpeedSetpoint__TYPE_NAME[] = "px4_msgs/msg/SurfaceVehicleSpeedSetpoint";

// Define type names, field names, and default values
static char px4_msgs__msg__SurfaceVehicleSpeedSetpoint__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__SurfaceVehicleSpeedSetpoint__FIELD_NAME__x[] = "x";
static char px4_msgs__msg__SurfaceVehicleSpeedSetpoint__FIELD_NAME__y[] = "y";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__SurfaceVehicleSpeedSetpoint__FIELDS[] = {
  {
    {px4_msgs__msg__SurfaceVehicleSpeedSetpoint__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehicleSpeedSetpoint__FIELD_NAME__x, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehicleSpeedSetpoint__FIELD_NAME__y, 1, 1},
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
px4_msgs__msg__SurfaceVehicleSpeedSetpoint__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__SurfaceVehicleSpeedSetpoint__TYPE_NAME, 40, 40},
      {px4_msgs__msg__SurfaceVehicleSpeedSetpoint__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Surface Vehicle Speed Setpoint\n"
  "#\n"
  "# Speed setpoint for surface vehicles, on land or on water (rovers, boats).\n"
  "# Published by the position controllers of rover_ackermann, rover_differential and rover_mecanum,\n"
  "# which turn surface_vehicle_position_setpoint and surface_vehicle_course_setpoint into it, by\n"
  "# their position mode while steering or at rest, and by their offboard mode. Can be sent from\n"
  "# ROS 2 over uXRCE-DDS (/fmu/in/surface_vehicle_speed_setpoint).\n"
  "# The speed controllers of these modules turn it into surface_vehicle_thrust_setpoint.\n"
  "\n"
  "uint64 timestamp # [us] Time since system start\n"
  "float32 x # [m/s] [@range -inf (Backwards), inf (Forwards)] [@frame Body] Speed setpoint along the body X axis\n"
  "float32 y # [m/s] [@range -inf (Left), inf (Right)] [@frame Body] [@invalid NaN If not omnidirectional] Omnidirectional vehicles only: Speed setpoint along the body Y axis";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__SurfaceVehicleSpeedSetpoint__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__SurfaceVehicleSpeedSetpoint__TYPE_NAME, 40, 40},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 882, 882},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__SurfaceVehicleSpeedSetpoint__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__SurfaceVehicleSpeedSetpoint__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
