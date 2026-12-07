// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from px4_msgs:msg/SurfaceVehicleAttitudeStatus.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "px4_msgs/msg/detail/surface_vehicle_attitude_status__functions.h"
#include "px4_msgs/msg/detail/surface_vehicle_attitude_status__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace px4_msgs
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void SurfaceVehicleAttitudeStatus_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) px4_msgs::msg::SurfaceVehicleAttitudeStatus(_init);
}

void SurfaceVehicleAttitudeStatus_fini_function(void * message_memory)
{
  auto typed_message = static_cast<px4_msgs::msg::SurfaceVehicleAttitudeStatus *>(message_memory);
  typed_message->~SurfaceVehicleAttitudeStatus();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember SurfaceVehicleAttitudeStatus_message_member_array[3] = {
  {
    "timestamp",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(px4_msgs::msg::SurfaceVehicleAttitudeStatus, timestamp),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "measured_yaw",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(px4_msgs::msg::SurfaceVehicleAttitudeStatus, measured_yaw),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "adjusted_yaw_setpoint",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(px4_msgs::msg::SurfaceVehicleAttitudeStatus, adjusted_yaw_setpoint),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers SurfaceVehicleAttitudeStatus_message_members = {
  "px4_msgs::msg",  // message namespace
  "SurfaceVehicleAttitudeStatus",  // message name
  3,  // number of fields
  sizeof(px4_msgs::msg::SurfaceVehicleAttitudeStatus),
  false,  // has_any_key_member_
  SurfaceVehicleAttitudeStatus_message_member_array,  // message members
  SurfaceVehicleAttitudeStatus_init_function,  // function to initialize message memory (memory has to be allocated)
  SurfaceVehicleAttitudeStatus_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t SurfaceVehicleAttitudeStatus_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &SurfaceVehicleAttitudeStatus_message_members,
  get_message_typesupport_handle_function,
  &px4_msgs__msg__SurfaceVehicleAttitudeStatus__get_type_hash,
  &px4_msgs__msg__SurfaceVehicleAttitudeStatus__get_type_description,
  &px4_msgs__msg__SurfaceVehicleAttitudeStatus__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace px4_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<px4_msgs::msg::SurfaceVehicleAttitudeStatus>()
{
  return &::px4_msgs::msg::rosidl_typesupport_introspection_cpp::SurfaceVehicleAttitudeStatus_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, px4_msgs, msg, SurfaceVehicleAttitudeStatus)() {
  return &::px4_msgs::msg::rosidl_typesupport_introspection_cpp::SurfaceVehicleAttitudeStatus_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
