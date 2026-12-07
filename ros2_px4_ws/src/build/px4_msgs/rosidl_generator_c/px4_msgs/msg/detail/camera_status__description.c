// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/CameraStatus.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/camera_status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__CameraStatus__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xd1, 0xb4, 0x82, 0xcc, 0x42, 0x61, 0x81, 0x87,
      0x14, 0x5e, 0x70, 0xa9, 0x3b, 0x58, 0xa2, 0x10,
      0x4d, 0x7e, 0xa7, 0x40, 0x7b, 0x12, 0x66, 0x57,
      0x5a, 0x35, 0x65, 0x69, 0x03, 0xaa, 0x33, 0x25,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__CameraStatus__TYPE_NAME[] = "px4_msgs/msg/CameraStatus";

// Define type names, field names, and default values
static char px4_msgs__msg__CameraStatus__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__CameraStatus__FIELD_NAME__active_sys_id[] = "active_sys_id";
static char px4_msgs__msg__CameraStatus__FIELD_NAME__active_comp_id[] = "active_comp_id";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__CameraStatus__FIELDS[] = {
  {
    {px4_msgs__msg__CameraStatus__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__CameraStatus__FIELD_NAME__active_sys_id, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__CameraStatus__FIELD_NAME__active_comp_id, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
px4_msgs__msg__CameraStatus__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__CameraStatus__TYPE_NAME, 25, 25},
      {px4_msgs__msg__CameraStatus__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint64 timestamp\\t\\t# time since system start (microseconds)\n"
  "\n"
  "uint32 active_sys_id\\t\\t# mavlink system id of the currently active camera\n"
  "uint8 active_comp_id \\t# mavlink component id of currently active camera";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__CameraStatus__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__CameraStatus__TYPE_NAME, 25, 25},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 205, 205},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__CameraStatus__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__CameraStatus__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
