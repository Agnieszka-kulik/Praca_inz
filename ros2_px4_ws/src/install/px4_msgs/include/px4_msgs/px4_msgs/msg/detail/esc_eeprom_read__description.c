// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/EscEepromRead.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/esc_eeprom_read__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__EscEepromRead__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x56, 0x9c, 0xef, 0x1a, 0x6b, 0x7c, 0x14, 0x8f,
      0xe8, 0xaa, 0xc6, 0x23, 0xa1, 0x91, 0x0f, 0x0f,
      0x8f, 0xf1, 0xd2, 0x8f, 0xbc, 0x98, 0x7b, 0x53,
      0x9b, 0x90, 0xa2, 0xd8, 0x3c, 0x31, 0x0d, 0x0b,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__EscEepromRead__TYPE_NAME[] = "px4_msgs/msg/EscEepromRead";

// Define type names, field names, and default values
static char px4_msgs__msg__EscEepromRead__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__EscEepromRead__FIELD_NAME__timestamp_sample[] = "timestamp_sample";
static char px4_msgs__msg__EscEepromRead__FIELD_NAME__firmware[] = "firmware";
static char px4_msgs__msg__EscEepromRead__FIELD_NAME__index[] = "index";
static char px4_msgs__msg__EscEepromRead__FIELD_NAME__length[] = "length";
static char px4_msgs__msg__EscEepromRead__FIELD_NAME__data[] = "data";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__EscEepromRead__FIELDS[] = {
  {
    {px4_msgs__msg__EscEepromRead__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__EscEepromRead__FIELD_NAME__timestamp_sample, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__EscEepromRead__FIELD_NAME__firmware, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__EscEepromRead__FIELD_NAME__index, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__EscEepromRead__FIELD_NAME__length, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__EscEepromRead__FIELD_NAME__data, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8_ARRAY,
      48,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
px4_msgs__msg__EscEepromRead__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__EscEepromRead__TYPE_NAME, 26, 26},
      {px4_msgs__msg__EscEepromRead__FIELDS, 6, 6},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint64 timestamp # [us] Time since system start\n"
  "uint64 timestamp_sample # [us] Time the dump was read from the ESC. Unchanged when a cached dump is republished\n"
  "uint8 firmware # [-] ESC firmware type (see ESC_FIRMWARE enum in MAVLink)\n"
  "uint8 index # [-] Index of the ESC (0 = ESC1, 1 = ESC2, etc.)\n"
  "uint16 length # [-] Length of valid data\n"
  "uint8[48] data # [-] Raw ESC EEPROM data\n"
  "\n"
  "uint8 ORB_QUEUE_LENGTH = 12 # One dump per ESC, up to esc_status CONNECTED_ESC_MAX";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__EscEepromRead__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__EscEepromRead__TYPE_NAME, 26, 26},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 462, 462},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__EscEepromRead__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__EscEepromRead__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
