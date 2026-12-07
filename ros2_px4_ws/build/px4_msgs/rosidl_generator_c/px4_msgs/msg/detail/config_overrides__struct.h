// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/ConfigOverrides.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/config_overrides.h"


#ifndef PX4_MSGS__MSG__DETAIL__CONFIG_OVERRIDES__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__CONFIG_OVERRIDES__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'MESSAGE_VERSION'.
enum
{
  px4_msgs__msg__ConfigOverrides__MESSAGE_VERSION = 1ul
};

/// Constant 'SOURCE_TYPE_MODE'.
/**
  * Override originates from a mode
 */
enum
{
  px4_msgs__msg__ConfigOverrides__SOURCE_TYPE_MODE = 0
};

/// Constant 'SOURCE_TYPE_MODE_EXECUTOR'.
/**
  * Override originates from a mode executor
 */
enum
{
  px4_msgs__msg__ConfigOverrides__SOURCE_TYPE_MODE_EXECUTOR = 1
};

/// Constant 'ORB_QUEUE_LENGTH'.
enum
{
  px4_msgs__msg__ConfigOverrides__ORB_QUEUE_LENGTH = 4
};

/// Struct defined in msg/ConfigOverrides in the package px4_msgs.
/**
  * Configuration overrides from external modes or mode executors
  *
  * An external mode or mode executor requests overrides on config_overrides_request, identifying itself with source_type and source_id.
  * Commander stores them for that mode or executor and echoes the request on config_overrides_confirm as acknowledgement.
  * Commander publishes the overrides in effect on config_overrides: those of the current mode, with those of the executor in charge applied on top.
 */
typedef struct px4_msgs__msg__ConfigOverrides
{
  /// Time since system start
  uint64_t timestamp;
  /// Prevent the drone from automatically disarming after landing (if configured)
  bool disable_auto_disarm;
  /// Defer all deferrable failsafes (until the flag is cleared)
  bool defer_failsafes;
  /// [s] [@invalid -1 No timeout] Maximum time a failsafe can be deferred. 0 = system default.
  int16_t defer_failsafes_timeout_s;
  /// Prevent the drone from automatically setting the home position on arm or takeoff
  bool disable_auto_set_home;
  /// Origin of this override
  int8_t source_type;
  /// ID assigned at registration (RegisterExtComponentReply): mode_id for SOURCE_TYPE_MODE, mode_executor_id for SOURCE_TYPE_MODE_EXECUTOR
  uint8_t source_id;
} px4_msgs__msg__ConfigOverrides;

// Struct for a sequence of px4_msgs__msg__ConfigOverrides.
typedef struct px4_msgs__msg__ConfigOverrides__Sequence
{
  px4_msgs__msg__ConfigOverrides * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__ConfigOverrides__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__CONFIG_OVERRIDES__STRUCT_H_
