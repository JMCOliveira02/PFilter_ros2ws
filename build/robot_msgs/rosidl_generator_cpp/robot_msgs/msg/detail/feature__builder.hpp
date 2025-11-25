// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_msgs:msg/Feature.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robot_msgs/msg/feature.hpp"


#ifndef ROBOT_MSGS__MSG__DETAIL__FEATURE__BUILDER_HPP_
#define ROBOT_MSGS__MSG__DETAIL__FEATURE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_msgs/msg/detail/feature__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_msgs
{

namespace msg
{

namespace builder
{

class Init_Feature_orientation_variance
{
public:
  explicit Init_Feature_orientation_variance(::robot_msgs::msg::Feature & msg)
  : msg_(msg)
  {}
  ::robot_msgs::msg::Feature orientation_variance(::robot_msgs::msg::Feature::_orientation_variance_type arg)
  {
    msg_.orientation_variance = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_msgs::msg::Feature msg_;
};

class Init_Feature_position_covariance
{
public:
  explicit Init_Feature_position_covariance(::robot_msgs::msg::Feature & msg)
  : msg_(msg)
  {}
  Init_Feature_orientation_variance position_covariance(::robot_msgs::msg::Feature::_position_covariance_type arg)
  {
    msg_.position_covariance = std::move(arg);
    return Init_Feature_orientation_variance(msg_);
  }

private:
  ::robot_msgs::msg::Feature msg_;
};

class Init_Feature_theta
{
public:
  explicit Init_Feature_theta(::robot_msgs::msg::Feature & msg)
  : msg_(msg)
  {}
  Init_Feature_position_covariance theta(::robot_msgs::msg::Feature::_theta_type arg)
  {
    msg_.theta = std::move(arg);
    return Init_Feature_position_covariance(msg_);
  }

private:
  ::robot_msgs::msg::Feature msg_;
};

class Init_Feature_y
{
public:
  explicit Init_Feature_y(::robot_msgs::msg::Feature & msg)
  : msg_(msg)
  {}
  Init_Feature_theta y(::robot_msgs::msg::Feature::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_Feature_theta(msg_);
  }

private:
  ::robot_msgs::msg::Feature msg_;
};

class Init_Feature_x
{
public:
  explicit Init_Feature_x(::robot_msgs::msg::Feature & msg)
  : msg_(msg)
  {}
  Init_Feature_y x(::robot_msgs::msg::Feature::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_Feature_y(msg_);
  }

private:
  ::robot_msgs::msg::Feature msg_;
};

class Init_Feature_confidence
{
public:
  explicit Init_Feature_confidence(::robot_msgs::msg::Feature & msg)
  : msg_(msg)
  {}
  Init_Feature_x confidence(::robot_msgs::msg::Feature::_confidence_type arg)
  {
    msg_.confidence = std::move(arg);
    return Init_Feature_x(msg_);
  }

private:
  ::robot_msgs::msg::Feature msg_;
};

class Init_Feature_type
{
public:
  Init_Feature_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Feature_confidence type(::robot_msgs::msg::Feature::_type_type arg)
  {
    msg_.type = std::move(arg);
    return Init_Feature_confidence(msg_);
  }

private:
  ::robot_msgs::msg::Feature msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_msgs::msg::Feature>()
{
  return robot_msgs::msg::builder::Init_Feature_type();
}

}  // namespace robot_msgs

#endif  // ROBOT_MSGS__MSG__DETAIL__FEATURE__BUILDER_HPP_
