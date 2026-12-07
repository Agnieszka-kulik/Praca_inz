// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from px4_msgs:msg/SurfaceVehiclePositionSetpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_position_setpoint.hpp"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_POSITION_SETPOINT__BUILDER_HPP_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_POSITION_SETPOINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "px4_msgs/msg/detail/surface_vehicle_position_setpoint__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace px4_msgs
{

namespace msg
{

namespace builder
{

class Init_SurfaceVehiclePositionSetpoint_yaw
{
public:
  explicit Init_SurfaceVehiclePositionSetpoint_yaw(::px4_msgs::msg::SurfaceVehiclePositionSetpoint & msg)
  : msg_(msg)
  {}
  ::px4_msgs::msg::SurfaceVehiclePositionSetpoint yaw(::px4_msgs::msg::SurfaceVehiclePositionSetpoint::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return std::move(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehiclePositionSetpoint msg_;
};

class Init_SurfaceVehiclePositionSetpoint_arrival_speed
{
public:
  explicit Init_SurfaceVehiclePositionSetpoint_arrival_speed(::px4_msgs::msg::SurfaceVehiclePositionSetpoint & msg)
  : msg_(msg)
  {}
  Init_SurfaceVehiclePositionSetpoint_yaw arrival_speed(::px4_msgs::msg::SurfaceVehiclePositionSetpoint::_arrival_speed_type arg)
  {
    msg_.arrival_speed = std::move(arg);
    return Init_SurfaceVehiclePositionSetpoint_yaw(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehiclePositionSetpoint msg_;
};

class Init_SurfaceVehiclePositionSetpoint_cruising_speed
{
public:
  explicit Init_SurfaceVehiclePositionSetpoint_cruising_speed(::px4_msgs::msg::SurfaceVehiclePositionSetpoint & msg)
  : msg_(msg)
  {}
  Init_SurfaceVehiclePositionSetpoint_arrival_speed cruising_speed(::px4_msgs::msg::SurfaceVehiclePositionSetpoint::_cruising_speed_type arg)
  {
    msg_.cruising_speed = std::move(arg);
    return Init_SurfaceVehiclePositionSetpoint_arrival_speed(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehiclePositionSetpoint msg_;
};

class Init_SurfaceVehiclePositionSetpoint_start_ned
{
public:
  explicit Init_SurfaceVehiclePositionSetpoint_start_ned(::px4_msgs::msg::SurfaceVehiclePositionSetpoint & msg)
  : msg_(msg)
  {}
  Init_SurfaceVehiclePositionSetpoint_cruising_speed start_ned(::px4_msgs::msg::SurfaceVehiclePositionSetpoint::_start_ned_type arg)
  {
    msg_.start_ned = std::move(arg);
    return Init_SurfaceVehiclePositionSetpoint_cruising_speed(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehiclePositionSetpoint msg_;
};

class Init_SurfaceVehiclePositionSetpoint_target_ned
{
public:
  explicit Init_SurfaceVehiclePositionSetpoint_target_ned(::px4_msgs::msg::SurfaceVehiclePositionSetpoint & msg)
  : msg_(msg)
  {}
  Init_SurfaceVehiclePositionSetpoint_start_ned target_ned(::px4_msgs::msg::SurfaceVehiclePositionSetpoint::_target_ned_type arg)
  {
    msg_.target_ned = std::move(arg);
    return Init_SurfaceVehiclePositionSetpoint_start_ned(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehiclePositionSetpoint msg_;
};

class Init_SurfaceVehiclePositionSetpoint_timestamp
{
public:
  Init_SurfaceVehiclePositionSetpoint_timestamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SurfaceVehiclePositionSetpoint_target_ned timestamp(::px4_msgs::msg::SurfaceVehiclePositionSetpoint::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_SurfaceVehiclePositionSetpoint_target_ned(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehiclePositionSetpoint msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::px4_msgs::msg::SurfaceVehiclePositionSetpoint>()
{
  return px4_msgs::msg::builder::Init_SurfaceVehiclePositionSetpoint_timestamp();
}

}  // namespace px4_msgs

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_POSITION_SETPOINT__BUILDER_HPP_
