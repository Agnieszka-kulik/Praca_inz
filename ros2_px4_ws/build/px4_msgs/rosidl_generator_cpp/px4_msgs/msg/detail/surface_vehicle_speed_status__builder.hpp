// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from px4_msgs:msg/SurfaceVehicleSpeedStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_speed_status.hpp"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_SPEED_STATUS__BUILDER_HPP_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_SPEED_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "px4_msgs/msg/detail/surface_vehicle_speed_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace px4_msgs
{

namespace msg
{

namespace builder
{

class Init_SurfaceVehicleSpeedStatus_pid_thrust_body_y_integral
{
public:
  explicit Init_SurfaceVehicleSpeedStatus_pid_thrust_body_y_integral(::px4_msgs::msg::SurfaceVehicleSpeedStatus & msg)
  : msg_(msg)
  {}
  ::px4_msgs::msg::SurfaceVehicleSpeedStatus pid_thrust_body_y_integral(::px4_msgs::msg::SurfaceVehicleSpeedStatus::_pid_thrust_body_y_integral_type arg)
  {
    msg_.pid_thrust_body_y_integral = std::move(arg);
    return std::move(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleSpeedStatus msg_;
};

class Init_SurfaceVehicleSpeedStatus_adjusted_speed_body_y_setpoint
{
public:
  explicit Init_SurfaceVehicleSpeedStatus_adjusted_speed_body_y_setpoint(::px4_msgs::msg::SurfaceVehicleSpeedStatus & msg)
  : msg_(msg)
  {}
  Init_SurfaceVehicleSpeedStatus_pid_thrust_body_y_integral adjusted_speed_body_y_setpoint(::px4_msgs::msg::SurfaceVehicleSpeedStatus::_adjusted_speed_body_y_setpoint_type arg)
  {
    msg_.adjusted_speed_body_y_setpoint = std::move(arg);
    return Init_SurfaceVehicleSpeedStatus_pid_thrust_body_y_integral(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleSpeedStatus msg_;
};

class Init_SurfaceVehicleSpeedStatus_measured_speed_body_y
{
public:
  explicit Init_SurfaceVehicleSpeedStatus_measured_speed_body_y(::px4_msgs::msg::SurfaceVehicleSpeedStatus & msg)
  : msg_(msg)
  {}
  Init_SurfaceVehicleSpeedStatus_adjusted_speed_body_y_setpoint measured_speed_body_y(::px4_msgs::msg::SurfaceVehicleSpeedStatus::_measured_speed_body_y_type arg)
  {
    msg_.measured_speed_body_y = std::move(arg);
    return Init_SurfaceVehicleSpeedStatus_adjusted_speed_body_y_setpoint(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleSpeedStatus msg_;
};

class Init_SurfaceVehicleSpeedStatus_pid_thrust_body_x_integral
{
public:
  explicit Init_SurfaceVehicleSpeedStatus_pid_thrust_body_x_integral(::px4_msgs::msg::SurfaceVehicleSpeedStatus & msg)
  : msg_(msg)
  {}
  Init_SurfaceVehicleSpeedStatus_measured_speed_body_y pid_thrust_body_x_integral(::px4_msgs::msg::SurfaceVehicleSpeedStatus::_pid_thrust_body_x_integral_type arg)
  {
    msg_.pid_thrust_body_x_integral = std::move(arg);
    return Init_SurfaceVehicleSpeedStatus_measured_speed_body_y(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleSpeedStatus msg_;
};

class Init_SurfaceVehicleSpeedStatus_adjusted_speed_body_x_setpoint
{
public:
  explicit Init_SurfaceVehicleSpeedStatus_adjusted_speed_body_x_setpoint(::px4_msgs::msg::SurfaceVehicleSpeedStatus & msg)
  : msg_(msg)
  {}
  Init_SurfaceVehicleSpeedStatus_pid_thrust_body_x_integral adjusted_speed_body_x_setpoint(::px4_msgs::msg::SurfaceVehicleSpeedStatus::_adjusted_speed_body_x_setpoint_type arg)
  {
    msg_.adjusted_speed_body_x_setpoint = std::move(arg);
    return Init_SurfaceVehicleSpeedStatus_pid_thrust_body_x_integral(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleSpeedStatus msg_;
};

class Init_SurfaceVehicleSpeedStatus_measured_speed_body_x
{
public:
  explicit Init_SurfaceVehicleSpeedStatus_measured_speed_body_x(::px4_msgs::msg::SurfaceVehicleSpeedStatus & msg)
  : msg_(msg)
  {}
  Init_SurfaceVehicleSpeedStatus_adjusted_speed_body_x_setpoint measured_speed_body_x(::px4_msgs::msg::SurfaceVehicleSpeedStatus::_measured_speed_body_x_type arg)
  {
    msg_.measured_speed_body_x = std::move(arg);
    return Init_SurfaceVehicleSpeedStatus_adjusted_speed_body_x_setpoint(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleSpeedStatus msg_;
};

class Init_SurfaceVehicleSpeedStatus_timestamp
{
public:
  Init_SurfaceVehicleSpeedStatus_timestamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SurfaceVehicleSpeedStatus_measured_speed_body_x timestamp(::px4_msgs::msg::SurfaceVehicleSpeedStatus::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_SurfaceVehicleSpeedStatus_measured_speed_body_x(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleSpeedStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::px4_msgs::msg::SurfaceVehicleSpeedStatus>()
{
  return px4_msgs::msg::builder::Init_SurfaceVehicleSpeedStatus_timestamp();
}

}  // namespace px4_msgs

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_SPEED_STATUS__BUILDER_HPP_
