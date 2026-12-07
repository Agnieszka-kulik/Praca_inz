// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from px4_msgs:msg/SurfaceVehicleRateSetpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_rate_setpoint.hpp"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_RATE_SETPOINT__BUILDER_HPP_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_RATE_SETPOINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "px4_msgs/msg/detail/surface_vehicle_rate_setpoint__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace px4_msgs
{

namespace msg
{

namespace builder
{

class Init_SurfaceVehicleRateSetpoint_yaw_rate_setpoint
{
public:
  explicit Init_SurfaceVehicleRateSetpoint_yaw_rate_setpoint(::px4_msgs::msg::SurfaceVehicleRateSetpoint & msg)
  : msg_(msg)
  {}
  ::px4_msgs::msg::SurfaceVehicleRateSetpoint yaw_rate_setpoint(::px4_msgs::msg::SurfaceVehicleRateSetpoint::_yaw_rate_setpoint_type arg)
  {
    msg_.yaw_rate_setpoint = std::move(arg);
    return std::move(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleRateSetpoint msg_;
};

class Init_SurfaceVehicleRateSetpoint_timestamp
{
public:
  Init_SurfaceVehicleRateSetpoint_timestamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SurfaceVehicleRateSetpoint_yaw_rate_setpoint timestamp(::px4_msgs::msg::SurfaceVehicleRateSetpoint::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_SurfaceVehicleRateSetpoint_yaw_rate_setpoint(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleRateSetpoint msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::px4_msgs::msg::SurfaceVehicleRateSetpoint>()
{
  return px4_msgs::msg::builder::Init_SurfaceVehicleRateSetpoint_timestamp();
}

}  // namespace px4_msgs

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_RATE_SETPOINT__BUILDER_HPP_
