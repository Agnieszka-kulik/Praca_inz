// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/VteAidSource1d.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/vte_aid_source1d__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__VteAidSource1d__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x33, 0xc8, 0x98, 0x13, 0xc4, 0x0e, 0x78, 0x38,
      0x11, 0x97, 0xd9, 0x2c, 0x66, 0x57, 0x23, 0x56,
      0x3f, 0x79, 0x2a, 0x58, 0x1e, 0xea, 0x4b, 0x56,
      0xd1, 0xc0, 0x5b, 0xa5, 0x9a, 0x5e, 0xbd, 0xe5,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__VteAidSource1d__TYPE_NAME[] = "px4_msgs/msg/VteAidSource1d";

// Define type names, field names, and default values
static char px4_msgs__msg__VteAidSource1d__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__VteAidSource1d__FIELD_NAME__timestamp_sample[] = "timestamp_sample";
static char px4_msgs__msg__VteAidSource1d__FIELD_NAME__time_last_predict[] = "time_last_predict";
static char px4_msgs__msg__VteAidSource1d__FIELD_NAME__observation[] = "observation";
static char px4_msgs__msg__VteAidSource1d__FIELD_NAME__observation_variance[] = "observation_variance";
static char px4_msgs__msg__VteAidSource1d__FIELD_NAME__innovation[] = "innovation";
static char px4_msgs__msg__VteAidSource1d__FIELD_NAME__innovation_variance[] = "innovation_variance";
static char px4_msgs__msg__VteAidSource1d__FIELD_NAME__test_ratio[] = "test_ratio";
static char px4_msgs__msg__VteAidSource1d__FIELD_NAME__fusion_status[] = "fusion_status";
static char px4_msgs__msg__VteAidSource1d__FIELD_NAME__time_since_meas_ms[] = "time_since_meas_ms";
static char px4_msgs__msg__VteAidSource1d__FIELD_NAME__history_steps[] = "history_steps";
static char px4_msgs__msg__VteAidSource1d__FIELD_NAME__replayed_count[] = "replayed_count";
static char px4_msgs__msg__VteAidSource1d__FIELD_NAME__replay_revised_count[] = "replay_revised_count";
static char px4_msgs__msg__VteAidSource1d__FIELD_NAME__replay_test_ratio_max[] = "replay_test_ratio_max";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__VteAidSource1d__FIELDS[] = {
  {
    {px4_msgs__msg__VteAidSource1d__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VteAidSource1d__FIELD_NAME__timestamp_sample, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VteAidSource1d__FIELD_NAME__time_last_predict, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VteAidSource1d__FIELD_NAME__observation, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VteAidSource1d__FIELD_NAME__observation_variance, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VteAidSource1d__FIELD_NAME__innovation, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VteAidSource1d__FIELD_NAME__innovation_variance, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VteAidSource1d__FIELD_NAME__test_ratio, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VteAidSource1d__FIELD_NAME__fusion_status, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VteAidSource1d__FIELD_NAME__time_since_meas_ms, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VteAidSource1d__FIELD_NAME__history_steps, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VteAidSource1d__FIELD_NAME__replayed_count, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VteAidSource1d__FIELD_NAME__replay_revised_count, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__VteAidSource1d__FIELD_NAME__replay_test_ratio_max, 21, 21},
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
px4_msgs__msg__VteAidSource1d__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__VteAidSource1d__TYPE_NAME, 27, 27},
      {px4_msgs__msg__VteAidSource1d__FIELDS, 14, 14},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Vision Target Estimator 1D fusion aid-source diagnostics (e.g. yaw).\n"
  "#\n"
  "# Published by: vision_target_estimator (VTEOrientation) on every fusion attempt, including rejected ones.\n"
  "# Subscribed by: logger only. Inspect observation, innovation, test_ratio, and fusion_status to debug why a measurement was or was not fused.\n"
  "\n"
  "uint64 timestamp # [us] Time since system start\n"
  "uint64 timestamp_sample # [us] Timestamp of the raw observation\n"
  "uint64 time_last_predict # [us] Timestamp of last filter prediction\n"
  "\n"
  "# Observation & Innovation\n"
  "float32 observation # [-] Observation attempted to be fused\n"
  "float32 observation_variance # [-] Variance of observation attempted to be fused\n"
  "\n"
  "float32 innovation # [-] Kalman Filter innovation (y = z - Hx)\n"
  "float32 innovation_variance # [-] Kalman Filter variance of the innovation\n"
  "\n"
  "float32 test_ratio # [-] NIS divided by the gate threshold, so above 1 means rejected\n"
  "\n"
  "uint8 fusion_status # [@enum VTE_FUSION_STATUS] Fusion status code\n"
  "uint8 STATUS_IDLE = 0 # No fusion attempted yet\n"
  "uint8 STATUS_FUSED_CURRENT = 1 # Fused immediately (low latency)\n"
  "uint8 STATUS_FUSED_OOSM = 2 # Fused via history buffer\n"
  "uint8 STATUS_REJECT_NIS = 3 # Rejected by Normalized Innovation Squared check\n"
  "uint8 STATUS_REJECT_COV = 4 # Rejected due to invalid/infinite covariance or numerical error; clears history if a replayed observation failed\n"
  "uint8 STATUS_REJECT_TOO_OLD = 5 # Rejected: older than buffer limit (kOosmMaxTimeUs) or the oldest snapshot a replay can use\n"
  "uint8 STATUS_REJECT_TOO_NEW = 6 # Rejected: timestamp in the future (beyond tolerance)\n"
  "uint8 STATUS_REJECT_STALE = 7 # Rejected: history was reset due to staleness/discontinuity\n"
  "uint8 STATUS_REJECT_EMPTY = 8 # Rejected: history buffer not yet populated\n"
  "uint8 STATUS_INITIALIZED = 9 # Accepted as initial state; no prior innovation or repeated fusion\n"
  "\n"
  "# OOSM Diagnostics\n"
  "float32 time_since_meas_ms # [ms] (now - timestamp_sample)\n"
  "uint8 history_steps # [-] Number of steps replayed in OOSM (0 if current or failed)\n"
  "uint8 replayed_count # [-] Stored observations gated again after this one (0 if none)\n"
  "uint8 replay_revised_count # [-] Those whose gate decision changed (0 if none)\n"
  "float32 replay_test_ratio_max # [-] Highest test_ratio among those accepted before the replay (-1 if none)\n"
  "\n"
  "# TOPICS vte_aid_ev_yaw";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__VteAidSource1d__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__VteAidSource1d__TYPE_NAME, 27, 27},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 2289, 2289},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__VteAidSource1d__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__VteAidSource1d__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
