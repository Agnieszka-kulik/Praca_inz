// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/SurfaceVehicleSpeedStatus.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/surface_vehicle_speed_status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__SurfaceVehicleSpeedStatus__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x7f, 0xdc, 0x36, 0x58, 0x50, 0x8f, 0x27, 0x6a,
      0xfc, 0x16, 0xb7, 0x38, 0xbb, 0xb7, 0x69, 0x7b,
      0xe4, 0x56, 0x04, 0x7a, 0xd1, 0x6a, 0xff, 0x43,
      0xb4, 0xa8, 0xcf, 0x79, 0xbd, 0xdf, 0x28, 0x9f,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__SurfaceVehicleSpeedStatus__TYPE_NAME[] = "px4_msgs/msg/SurfaceVehicleSpeedStatus";

// Define type names, field names, and default values
static char px4_msgs__msg__SurfaceVehicleSpeedStatus__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__SurfaceVehicleSpeedStatus__FIELD_NAME__measured_speed_body_x[] = "measured_speed_body_x";
static char px4_msgs__msg__SurfaceVehicleSpeedStatus__FIELD_NAME__adjusted_speed_body_x_setpoint[] = "adjusted_speed_body_x_setpoint";
static char px4_msgs__msg__SurfaceVehicleSpeedStatus__FIELD_NAME__pid_thrust_body_x_integral[] = "pid_thrust_body_x_integral";
static char px4_msgs__msg__SurfaceVehicleSpeedStatus__FIELD_NAME__measured_speed_body_y[] = "measured_speed_body_y";
static char px4_msgs__msg__SurfaceVehicleSpeedStatus__FIELD_NAME__adjusted_speed_body_y_setpoint[] = "adjusted_speed_body_y_setpoint";
static char px4_msgs__msg__SurfaceVehicleSpeedStatus__FIELD_NAME__pid_thrust_body_y_integral[] = "pid_thrust_body_y_integral";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__SurfaceVehicleSpeedStatus__FIELDS[] = {
  {
    {px4_msgs__msg__SurfaceVehicleSpeedStatus__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehicleSpeedStatus__FIELD_NAME__measured_speed_body_x, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehicleSpeedStatus__FIELD_NAME__adjusted_speed_body_x_setpoint, 30, 30},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehicleSpeedStatus__FIELD_NAME__pid_thrust_body_x_integral, 26, 26},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehicleSpeedStatus__FIELD_NAME__measured_speed_body_y, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehicleSpeedStatus__FIELD_NAME__adjusted_speed_body_y_setpoint, 30, 30},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehicleSpeedStatus__FIELD_NAME__pid_thrust_body_y_integral, 26, 26},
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
px4_msgs__msg__SurfaceVehicleSpeedStatus__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__SurfaceVehicleSpeedStatus__TYPE_NAME, 38, 38},
      {px4_msgs__msg__SurfaceVehicleSpeedStatus__FIELDS, 7, 7},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Surface Vehicle Speed Status\n"
  "#\n"
  "# Status of the speed controller of surface vehicles, on land or on water (rovers, boats).\n"
  "# Published by the speed controllers of rover_ackermann, rover_differential and rover_mecanum\n"
  "# while they track surface_vehicle_speed_setpoint, for logging and tuning.\n"
  "# Not consumed by other modules.\n"
  "\n"
  "uint64 timestamp # [us] Time since system start\n"
  "float32 measured_speed_body_x # [m/s] [@range -inf (Backwards), inf (Forwards)] [@frame Body] Measured speed along the body X axis\n"
  "float32 adjusted_speed_body_x_setpoint # [m/s] [@range -inf (Backwards), inf (Forwards)] [@frame Body] Speed setpoint along the body X axis that is being tracked (Applied slew rates)\n"
  "float32 pid_thrust_body_x_integral # [-] [@range -1, 1] Integral of the PID for the closed loop controller of the speed along the body X axis\n"
  "float32 measured_speed_body_y # [m/s] [@range -inf (Left), inf (Right)] [@frame Body] [@invalid NaN If not omnidirectional] Omnidirectional vehicles only: Measured speed along the body Y axis\n"
  "float32 adjusted_speed_body_y_setpoint # [m/s] [@range -inf (Left), inf (Right)] [@frame Body] [@invalid NaN If not omnidirectional] Omnidirectional vehicles only: Speed setpoint along the body Y axis that is being tracked (Applied slew rates)\n"
  "float32 pid_thrust_body_y_integral # [-] [@range -1, 1] [@invalid NaN If not omnidirectional] Omnidirectional vehicles only: Integral of the PID for the closed loop controller of the speed along the body Y axis";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__SurfaceVehicleSpeedStatus__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__SurfaceVehicleSpeedStatus__TYPE_NAME, 38, 38},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 1478, 1478},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__SurfaceVehicleSpeedStatus__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__SurfaceVehicleSpeedStatus__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
