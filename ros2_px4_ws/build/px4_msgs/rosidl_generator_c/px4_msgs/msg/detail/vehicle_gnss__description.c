// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/VehicleGnss.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/vehicle_gnss__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__VehicleGnss__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf6, 0xbb, 0x92, 0x48, 0xfb, 0x2f, 0x5c, 0x54,
      0x03, 0x0f, 0xe1, 0x75, 0x47, 0xec, 0xac, 0x77,
      0x36, 0x88, 0x99, 0x39, 0xe2, 0x26, 0x6a, 0x69,
      0x0a, 0xc5, 0x91, 0xeb, 0xb5, 0x50, 0x54, 0xab,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "px4_msgs/msg/detail/sensor_gnss__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t px4_msgs__msg__SensorGnss__EXPECTED_HASH = {1, {
    0x67, 0x02, 0xf9, 0xcb, 0x39, 0xf2, 0x0c, 0xbb,
    0x5c, 0xc7, 0x13, 0x0d, 0x1a, 0x07, 0x3b, 0xf7,
    0x97, 0xad, 0xf2, 0xe5, 0x18, 0x14, 0x4b, 0xc9,
    0x68, 0x8a, 0x35, 0xe7, 0x1a, 0x78, 0xa6, 0x8e,
  }};
#endif

static char px4_msgs__msg__VehicleGnss__TYPE_NAME[] = "px4_msgs/msg/VehicleGnss";
static char px4_msgs__msg__SensorGnss__TYPE_NAME[] = "px4_msgs/msg/SensorGnss";

// Define type names, field names, and default values
static char px4_msgs__msg__VehicleGnss__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__VehicleGnss__FIELD_NAME__timestamp_sample[] = "timestamp_sample";
static char px4_msgs__msg__VehicleGnss__FIELD_NAME__receiver[] = "receiver";
static char px4_msgs__msg__VehicleGnss__FIELD_NAME__antenna_offset[] = "antenna_offset";
static char px4_msgs__msg__VehicleGnss__FIELD_NAME__selected_instance[] = "selected_instance";
static char px4_msgs__msg__VehicleGnss__FIELD_NAME__selection_count[] = "selection_count";
static char px4_msgs__msg__VehicleGnss__FIELD_NAME__selection_reason[] = "selection_reason";
static char px4_msgs__msg__VehicleGnss__FIELD_NAME__usable[] = "usable";
static char px4_msgs__msg__VehicleGnss__FIELD_NAME__strict[] = "strict";
static char px4_msgs__msg__VehicleGnss__FIELD_NAME__failed_strict_checks[] = "failed_strict_checks";
static char px4_msgs__msg__VehicleGnss__FIELD_NAME__failed_relaxed_checks[] = "failed_relaxed_checks";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__VehicleGnss__FIELDS[] = {
  {
    {px4_msgs__msg__VehicleGnss__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VehicleGnss__FIELD_NAME__timestamp_sample, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VehicleGnss__FIELD_NAME__receiver, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {px4_msgs__msg__SensorGnss__TYPE_NAME, 23, 23},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VehicleGnss__FIELD_NAME__antenna_offset, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VehicleGnss__FIELD_NAME__selected_instance, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VehicleGnss__FIELD_NAME__selection_count, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VehicleGnss__FIELD_NAME__selection_reason, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VehicleGnss__FIELD_NAME__usable, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VehicleGnss__FIELD_NAME__strict, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VehicleGnss__FIELD_NAME__failed_strict_checks, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VehicleGnss__FIELD_NAME__failed_relaxed_checks, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription px4_msgs__msg__VehicleGnss__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {px4_msgs__msg__SensorGnss__TYPE_NAME, 23, 23},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
px4_msgs__msg__VehicleGnss__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__VehicleGnss__TYPE_NAME, 24, 24},
      {px4_msgs__msg__VehicleGnss__FIELDS, 11, 11},
    },
    {px4_msgs__msg__VehicleGnss__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&px4_msgs__msg__SensorGnss__EXPECTED_HASH, px4_msgs__msg__SensorGnss__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = px4_msgs__msg__SensorGnss__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Selected GNSS solution\n"
  "#\n"
  "# Published by the sensors module for every sample of the selected receiver, usable or not, with the selection state and the check result for that sample.\n"
  "# Heading is on vehicle_gnss_heading.\n"
  "\n"
  "uint64 timestamp        # [us] Time since system start\n"
  "uint64 timestamp_sample # [us] Measurement time, delay corrected. Use this rather than receiver.timestamp_sample, which holds the same value\n"
  "\n"
  "SensorGnss receiver # The selected receiver's sensor_gnss sample with the corrected timestamp_sample\n"
  "\n"
  "float32[3] antenna_offset # [m] [@frame FRD] Antenna position of the selected receiver\n"
  "\n"
  "# Selection state\n"
  "uint8 selected_instance       # [-] sensor_gnss instance of the selected receiver\n"
  "uint8 selection_count         # [-] Increments when the selected receiver changes\n"
  "uint8 selection_reason        # [@enum SELECTION] Why this receiver is selected\n"
  "uint8 SELECTION_PREFERRED    = 0 # The preferred receiver\n"
  "uint8 SELECTION_ONLY         = 1 # No other receiver has published\n"
  "uint8 SELECTION_RANKED       = 2 # No receiver is preferred, and no other one ranks higher\n"
  "uint8 SELECTION_TIMEOUT      = 3 # The previously selected or the preferred receiver stopped publishing\n"
  "uint8 SELECTION_UNHEALTHY    = 4 # The previously selected or the preferred receiver failed its checks or delivered samples late, continuously or often\n"
  "uint8 SELECTION_STRICT       = 5 # Passes the strict checks, which the previously selected receiver didn't\n"
  "uint8 SELECTION_RTK_FIXED    = 6 # Passes the strict checks with an RTK fixed solution, and the previously selected receiver ranked lower\n"
  "\n"
  "# Check result for this sample. The strict checks are the GNSS_REQ_* thresholds, satellite count, PDOP and drift at rest on the ground; the relaxed checks are fixed, looser limits on fix type, accuracy, spoofing and jamming.\n"
  "bool usable                  # Sample may be used: the checks that decide it have passed without a failure for long enough\n"
  "bool strict                  # The strict checks decide usable: they haven't passed since the vehicle was disarmed on the ground, or they pass. Otherwise the relaxed checks decide\n"
  "uint16 failed_strict_checks  # [@enum CHECK] Enabled checks this sample fails at the strict thresholds, evaluated on every sample\n"
  "uint16 failed_relaxed_checks # [@enum CHECK] Enabled checks this sample fails at the relaxed thresholds, evaluated on every sample\n"
  "uint16 CHECK_NSATS   = 1    # Too few satellites\n"
  "uint16 CHECK_PDOP    = 2    # Position dilution of precision too high\n"
  "uint16 CHECK_EPH     = 4    # Horizontal position accuracy too low\n"
  "uint16 CHECK_EPV     = 8    # Vertical position accuracy too low\n"
  "uint16 CHECK_SACC    = 16   # Speed accuracy too low\n"
  "uint16 CHECK_HDRIFT  = 32   # Horizontal position drift at rest too high\n"
  "uint16 CHECK_VDRIFT  = 64   # Vertical position drift at rest too high\n"
  "uint16 CHECK_HSPEED  = 128  # Horizontal speed at rest too high\n"
  "uint16 CHECK_VSPEED  = 256  # Vertical speed at rest too high\n"
  "uint16 CHECK_SPOOFED = 512  # Receiver reports spoofing\n"
  "uint16 CHECK_FIX     = 1024 # Fix type too low\n"
  "uint16 CHECK_JAMMED  = 2048 # Receiver reports jamming\n"
  "uint16 CHECK_HKIN = 4096 # Horizontal position change inconsistent with velocity";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__VehicleGnss__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__VehicleGnss__TYPE_NAME, 24, 24},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 3190, 3190},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__VehicleGnss__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__VehicleGnss__get_individual_type_description_source(NULL),
    sources[1] = *px4_msgs__msg__SensorGnss__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
