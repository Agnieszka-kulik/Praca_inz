// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from px4_msgs:msg/SurfaceVehicleThrustSetpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_thrust_setpoint.hpp"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_THRUST_SETPOINT__BUILDER_HPP_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_THRUST_SETPOINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "px4_msgs/msg/detail/surface_vehicle_thrust_setpoint__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace px4_msgs
{

namespace msg
{

namespace builder
{

class Init_SurfaceVehicleThrustSetpoint_y
{
public:
  explicit Init_SurfaceVehicleThrustSetpoint_y(::px4_msgs::msg::SurfaceVehicleThrustSetpoint & msg)
  : msg_(msg)
  {}
  ::px4_msgs::msg::SurfaceVehicleThrustSetpoint y(::px4_msgs::msg::SurfaceVehicleThrustSetpoint::_y_type arg)
  {
    msg_.y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleThrustSetpoint msg_;
};

class Init_SurfaceVehicleThrustSetpoint_x
{
public:
  explicit Init_SurfaceVehicleThrustSetpoint_x(::px4_msgs::msg::SurfaceVehicleThrustSetpoint & msg)
  : msg_(msg)
  {}
  Init_SurfaceVehicleThrustSetpoint_y x(::px4_msgs::msg::SurfaceVehicleThrustSetpoint::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_SurfaceVehicleThrustSetpoint_y(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleThrustSetpoint msg_;
};

class Init_SurfaceVehicleThrustSetpoint_timestamp
{
public:
  Init_SurfaceVehicleThrustSetpoint_timestamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SurfaceVehicleThrustSetpoint_x timestamp(::px4_msgs::msg::SurfaceVehicleThrustSetpoint::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_SurfaceVehicleThrustSetpoint_x(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleThrustSetpoint msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::px4_msgs::msg::SurfaceVehicleThrustSetpoint>()
{
  return px4_msgs::msg::builder::Init_SurfaceVehicleThrustSetpoint_timestamp();
}

}  // namespace px4_msgs

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_THRUST_SETPOINT__BUILDER_HPP_
