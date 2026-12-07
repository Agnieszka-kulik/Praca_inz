// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/SurfaceVehicleCourseSetpoint.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/surface_vehicle_course_setpoint__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__SurfaceVehicleCourseSetpoint__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x58, 0x61, 0x66, 0xb9, 0x32, 0x75, 0xfa, 0x7e,
      0x18, 0xca, 0xdf, 0x34, 0xb5, 0x0e, 0x5e, 0xa5,
      0x2e, 0xe6, 0x1f, 0x52, 0xa3, 0x17, 0x79, 0x42,
      0xe6, 0xe5, 0x78, 0xcb, 0xd6, 0x04, 0xbc, 0x5a,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__SurfaceVehicleCourseSetpoint__TYPE_NAME[] = "px4_msgs/msg/SurfaceVehicleCourseSetpoint";

// Define type names, field names, and default values
static char px4_msgs__msg__SurfaceVehicleCourseSetpoint__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__SurfaceVehicleCourseSetpoint__FIELD_NAME__course[] = "course";
static char px4_msgs__msg__SurfaceVehicleCourseSetpoint__FIELD_NAME__speed[] = "speed";
static char px4_msgs__msg__SurfaceVehicleCourseSetpoint__FIELD_NAME__yaw[] = "yaw";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__SurfaceVehicleCourseSetpoint__FIELDS[] = {
  {
    {px4_msgs__msg__SurfaceVehicleCourseSetpoint__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehicleCourseSetpoint__FIELD_NAME__course, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehicleCourseSetpoint__FIELD_NAME__speed, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SurfaceVehicleCourseSetpoint__FIELD_NAME__yaw, 3, 3},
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
px4_msgs__msg__SurfaceVehicleCourseSetpoint__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__SurfaceVehicleCourseSetpoint__TYPE_NAME, 41, 41},
      {px4_msgs__msg__SurfaceVehicleCourseSetpoint__FIELDS, 4, 4},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Surface Vehicle Course Setpoint\n"
  "#\n"
  "# Course setpoint for surface vehicles, on land or on water (rovers, boats).\n"
  "# Consumed by the position controllers of rover_ackermann, rover_differential and\n"
  "# rover_mecanum, which turn it into speed and attitude setpoints.\n"
  "# Published by the Guided Course mode of rover_ackermann, rover_differential and rover_mecanum,\n"
  "# and can be sent from ROS 2 over uXRCE-DDS (/fmu/in/surface_vehicle_course_setpoint).\n"
  "# The vehicle tries to track the course over ground, as with the fixed-wing course hold: vehicles\n"
  "# that steer by heading correct their heading by the estimated drift angle; omnidirectional vehicles drive\n"
  "# along the course setpoint directly. There is no desired track, so a sideways offset is not\n"
  "# corrected. To follow a desired track, publish surface_vehicle_position_setpoint instead.\n"
  "# The position controller follows whichever of the two was published most recently.\n"
  "\n"
  "uint64 timestamp # [us] Time since system start\n"
  "float32 course # [rad] [@range -pi, pi] [@frame NED] [@invalid NaN No course; the position controller stays idle] Course over ground to hold\n"
  "float32 speed # [m/s] [@range -inf, inf] [@invalid NaN Defaults to maximum speed] Cruising speed; a negative value drives the vehicle in reverse (rear first) along the course\n"
  "float32 yaw # [rad] [@range -pi, pi] [@frame NED] [@invalid NaN Not considered] Currently unused. Only for omnidirectional vehicles: vehicle yaw while holding the course.";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__SurfaceVehicleCourseSetpoint__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__SurfaceVehicleCourseSetpoint__TYPE_NAME, 41, 41},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 1453, 1453},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__SurfaceVehicleCourseSetpoint__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__SurfaceVehicleCourseSetpoint__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
