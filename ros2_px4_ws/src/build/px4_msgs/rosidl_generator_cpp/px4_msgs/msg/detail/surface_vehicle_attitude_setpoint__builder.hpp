// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from px4_msgs:msg/SurfaceVehicleAttitudeSetpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_attitude_setpoint.hpp"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_ATTITUDE_SETPOINT__BUILDER_HPP_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_ATTITUDE_SETPOINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "px4_msgs/msg/detail/surface_vehicle_attitude_setpoint__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace px4_msgs
{

namespace msg
{

namespace builder
{

class Init_SurfaceVehicleAttitudeSetpoint_yaw_setpoint
{
public:
  explicit Init_SurfaceVehicleAttitudeSetpoint_yaw_setpoint(::px4_msgs::msg::SurfaceVehicleAttitudeSetpoint & msg)
  : msg_(msg)
  {}
  ::px4_msgs::msg::SurfaceVehicleAttitudeSetpoint yaw_setpoint(::px4_msgs::msg::SurfaceVehicleAttitudeSetpoint::_yaw_setpoint_type arg)
  {
    msg_.yaw_setpoint = std::move(arg);
    return std::move(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleAttitudeSetpoint msg_;
};

class Init_SurfaceVehicleAttitudeSetpoint_timestamp
{
public:
  Init_SurfaceVehicleAttitudeSetpoint_timestamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SurfaceVehicleAttitudeSetpoint_yaw_setpoint timestamp(::px4_msgs::msg::SurfaceVehicleAttitudeSetpoint::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_SurfaceVehicleAttitudeSetpoint_yaw_setpoint(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleAttitudeSetpoint msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::px4_msgs::msg::SurfaceVehicleAttitudeSetpoint>()
{
  return px4_msgs::msg::builder::Init_SurfaceVehicleAttitudeSetpoint_timestamp();
}

}  // namespace px4_msgs

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_ATTITUDE_SETPOINT__BUILDER_HPP_
