// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from px4_msgs:msg/SurfaceVehicleSteeringSetpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_steering_setpoint.hpp"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_STEERING_SETPOINT__BUILDER_HPP_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_STEERING_SETPOINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "px4_msgs/msg/detail/surface_vehicle_steering_setpoint__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace px4_msgs
{

namespace msg
{

namespace builder
{

class Init_SurfaceVehicleSteeringSetpoint_normalized_steering_setpoint
{
public:
  explicit Init_SurfaceVehicleSteeringSetpoint_normalized_steering_setpoint(::px4_msgs::msg::SurfaceVehicleSteeringSetpoint & msg)
  : msg_(msg)
  {}
  ::px4_msgs::msg::SurfaceVehicleSteeringSetpoint normalized_steering_setpoint(::px4_msgs::msg::SurfaceVehicleSteeringSetpoint::_normalized_steering_setpoint_type arg)
  {
    msg_.normalized_steering_setpoint = std::move(arg);
    return std::move(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleSteeringSetpoint msg_;
};

class Init_SurfaceVehicleSteeringSetpoint_timestamp
{
public:
  Init_SurfaceVehicleSteeringSetpoint_timestamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SurfaceVehicleSteeringSetpoint_normalized_steering_setpoint timestamp(::px4_msgs::msg::SurfaceVehicleSteeringSetpoint::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_SurfaceVehicleSteeringSetpoint_normalized_steering_setpoint(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleSteeringSetpoint msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::px4_msgs::msg::SurfaceVehicleSteeringSetpoint>()
{
  return px4_msgs::msg::builder::Init_SurfaceVehicleSteeringSetpoint_timestamp();
}

}  // namespace px4_msgs

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_STEERING_SETPOINT__BUILDER_HPP_
