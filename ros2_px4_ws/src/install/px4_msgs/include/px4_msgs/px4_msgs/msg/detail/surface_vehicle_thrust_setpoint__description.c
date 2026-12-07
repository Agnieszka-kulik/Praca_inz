// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/SurfaceVehicleThrustSetpoint.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/surface_vehicle_thrust_setpoint__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__SurfaceVehicleThrustSetpoint__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x3a, 0xf4, 0x22, 0x79, 0x58, 0x5e, 0xdf, 0x91,
      0x27, 0x73, 0x02, 0x6a, 0xa0, 0xd2, 0x3d, 0x27,
      0xf4, 0x6d, 0x76, 0x1d, 0x46, 0x6f, 0x4a, 0x9e,
      0x4f, 0xb5, 0x34, 0xd0, 0x50, 0x51, 0x3e, 0xe1,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__SurfaceVehicleThrustSetpoint__TYPE_NAME[] = "px4_msgs/msg/SurfaceVehicleThrustSetpoint";

// Define type names, field names, and default values
static char px4_msgs__msg__SurfaceVehicleThrustSetpoint__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__SurfaceVehicleThrustSetpoint__FIELD_NAME__x[] = "x";
static char px4_msgs__msg__SurfaceVehicleThrustSetpoint__FIELD_NAME__y[] = "y";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__SurfaceVehicleThrustSetpoint__FIELDS[] = {
  {
    {px4_msgs__msg__SurfaceVehicleThrustSetpoint__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehicleThrustSetpoint__FIELD_NAME__x, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehicleThrustSetpoint__FIELD_NAME__y, 1, 1},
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
px4_msgs__msg__SurfaceVehicleThrustSetpoint__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__SurfaceVehicleThrustSetpoint__TYPE_NAME, 41, 41},
      {px4_msgs__msg__SurfaceVehicleThrustSetpoint__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Surface Vehicle Thrust Setpoint\n"
  "#\n"
  "# Normalized thrust setpoint for surface vehicles, on land or on water (rovers, boats).\n"
  "# Published by the speed controllers of rover_ackermann, rover_differential and rover_mecanum,\n"
  "# which turn surface_vehicle_speed_setpoint into it, and by their manual, acro, stabilized and\n"
  "# manual parking modes directly from the sticks. Can be sent from ROS 2 over uXRCE-DDS\n"
  "# (/fmu/in/surface_vehicle_thrust_setpoint).\n"
  "# The actuator controllers of these modules turn it into motor commands (actuator_motors).\n"
  "\n"
  "uint64 timestamp # [us] Time since system start\n"
  "float32 x # [-] [@range -1 (Backwards), 1 (Forwards)] [@frame Body] Normalized thrust setpoint along the body X axis\n"
  "float32 y # [-] [@range -1 (Left), 1 (Right)] [@frame Body] [@invalid NaN If not omnidirectional] Omnidirectional vehicles only: Normalized thrust setpoint along the body Y axis";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__SurfaceVehicleThrustSetpoint__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__SurfaceVehicleThrustSetpoint__TYPE_NAME, 41, 41},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 881, 881},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__SurfaceVehicleThrustSetpoint__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__SurfaceVehicleThrustSetpoint__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
