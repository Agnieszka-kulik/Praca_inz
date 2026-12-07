// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from px4_msgs:msg/SurfaceVehicleCourseSetpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/surface_vehicle_course_setpoint.hpp"


#ifndef PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_COURSE_SETPOINT__BUILDER_HPP_
#define PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_COURSE_SETPOINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "px4_msgs/msg/detail/surface_vehicle_course_setpoint__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace px4_msgs
{

namespace msg
{

namespace builder
{

class Init_SurfaceVehicleCourseSetpoint_yaw
{
public:
  explicit Init_SurfaceVehicleCourseSetpoint_yaw(::px4_msgs::msg::SurfaceVehicleCourseSetpoint & msg)
  : msg_(msg)
  {}
  ::px4_msgs::msg::SurfaceVehicleCourseSetpoint yaw(::px4_msgs::msg::SurfaceVehicleCourseSetpoint::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return std::move(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleCourseSetpoint msg_;
};

class Init_SurfaceVehicleCourseSetpoint_speed
{
public:
  explicit Init_SurfaceVehicleCourseSetpoint_speed(::px4_msgs::msg::SurfaceVehicleCourseSetpoint & msg)
  : msg_(msg)
  {}
  Init_SurfaceVehicleCourseSetpoint_yaw speed(::px4_msgs::msg::SurfaceVehicleCourseSetpoint::_speed_type arg)
  {
    msg_.speed = std::move(arg);
    return Init_SurfaceVehicleCourseSetpoint_yaw(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleCourseSetpoint msg_;
};

class Init_SurfaceVehicleCourseSetpoint_course
{
public:
  explicit Init_SurfaceVehicleCourseSetpoint_course(::px4_msgs::msg::SurfaceVehicleCourseSetpoint & msg)
  : msg_(msg)
  {}
  Init_SurfaceVehicleCourseSetpoint_speed course(::px4_msgs::msg::SurfaceVehicleCourseSetpoint::_course_type arg)
  {
    msg_.course = std::move(arg);
    return Init_SurfaceVehicleCourseSetpoint_speed(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleCourseSetpoint msg_;
};

class Init_SurfaceVehicleCourseSetpoint_timestamp
{
public:
  Init_SurfaceVehicleCourseSetpoint_timestamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SurfaceVehicleCourseSetpoint_course timestamp(::px4_msgs::msg::SurfaceVehicleCourseSetpoint::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_SurfaceVehicleCourseSetpoint_course(msg_);
  }

private:
  ::px4_msgs::msg::SurfaceVehicleCourseSetpoint msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::px4_msgs::msg::SurfaceVehicleCourseSetpoint>()
{
  return px4_msgs::msg::builder::Init_SurfaceVehicleCourseSetpoint_timestamp();
}

}  // namespace px4_msgs

#endif  // PX4_MSGS__MSG__DETAIL__SURFACE_VEHICLE_COURSE_SETPOINT__BUILDER_HPP_
