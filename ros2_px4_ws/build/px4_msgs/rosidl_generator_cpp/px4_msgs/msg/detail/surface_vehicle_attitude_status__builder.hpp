// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from px4_msgs:msg/SurfaceVehicleAttitudeStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_attitude_status.hpp"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_ATTITUDE_STATUS__BUILDER_HPP_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_ATTITUDE_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "px4_msgs/msg/detail/surface_vehicle_attitude_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace px4_msgs
{

namespace msg
{

namespace builder
{

class Init_SurfaceVehicleAttitudeStatus_adjusted_yaw_setpoint
{
public:
  explicit Init_SurfaceVehicleAttitudeStatus_adjusted_yaw_setpoint(::px4_msgs::msg::SurfaceVehicleAttitudeStatus & msg)
  : msg_(msg)
  {}
  ::px4_msgs::msg::SurfaceVehicleAttitudeStatus adjusted_yaw_setpoint(::px4_msgs::msg::SurfaceVehicleAttitudeStatus::_adjusted_yaw_setpoint_type arg)
  {
    msg_.adjusted_yaw_setpoint = std::move(arg);
    return std::move(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleAttitudeStatus msg_;
};

class Init_SurfaceVehicleAttitudeStatus_measured_yaw
{
public:
  explicit Init_SurfaceVehicleAttitudeStatus_measured_yaw(::px4_msgs::msg::SurfaceVehicleAttitudeStatus & msg)
  : msg_(msg)
  {}
  Init_SurfaceVehicleAttitudeStatus_adjusted_yaw_setpoint measured_yaw(::px4_msgs::msg::SurfaceVehicleAttitudeStatus::_measured_yaw_type arg)
  {
    msg_.measured_yaw = std::move(arg);
    return Init_SurfaceVehicleAttitudeStatus_adjusted_yaw_setpoint(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleAttitudeStatus msg_;
};

class Init_SurfaceVehicleAttitudeStatus_timestamp
{
public:
  Init_SurfaceVehicleAttitudeStatus_timestamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SurfaceVehicleAttitudeStatus_measured_yaw timestamp(::px4_msgs::msg::SurfaceVehicleAttitudeStatus::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_SurfaceVehicleAttitudeStatus_measured_yaw(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleAttitudeStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::px4_msgs::msg::SurfaceVehicleAttitudeStatus>()
{
  return px4_msgs::msg::builder::Init_SurfaceVehicleAttitudeStatus_timestamp();
}

}  // namespace px4_msgs

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_ATTITUDE_STATUS__BUILDER_HPP_
