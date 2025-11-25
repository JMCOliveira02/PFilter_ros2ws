// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_msgs:msg/FeaturePolar.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robot_msgs/msg/feature_polar.hpp"


#ifndef ROBOT_MSGS__MSG__DETAIL__FEATURE_POLAR__BUILDER_HPP_
#define ROBOT_MSGS__MSG__DETAIL__FEATURE_POLAR__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_msgs/msg/detail/feature_polar__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_msgs
{

namespace msg
{

namespace builder
{

class Init_FeaturePolar_orientation_variance
{
public:
  explicit Init_FeaturePolar_orientation_variance(::robot_msgs::msg::FeaturePolar & msg)
  : msg_(msg)
  {}
  ::robot_msgs::msg::FeaturePolar orientation_variance(::robot_msgs::msg::FeaturePolar::_orientation_variance_type arg)
  {
    msg_.orientation_variance = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_msgs::msg::FeaturePolar msg_;
};

class Init_FeaturePolar_position_covariance
{
public:
  explicit Init_FeaturePolar_position_covariance(::robot_msgs::msg::FeaturePolar & msg)
  : msg_(msg)
  {}
  Init_FeaturePolar_orientation_variance position_covariance(::robot_msgs::msg::FeaturePolar::_position_covariance_type arg)
  {
    msg_.position_covariance = std::move(arg);
    return Init_FeaturePolar_orientation_variance(msg_);
  }

private:
  ::robot_msgs::msg::FeaturePolar msg_;
};

class Init_FeaturePolar_theta
{
public:
  explicit Init_FeaturePolar_theta(::robot_msgs::msg::FeaturePolar & msg)
  : msg_(msg)
  {}
  Init_FeaturePolar_position_covariance theta(::robot_msgs::msg::FeaturePolar::_theta_type arg)
  {
    msg_.theta = std::move(arg);
    return Init_FeaturePolar_position_covariance(msg_);
  }

private:
  ::robot_msgs::msg::FeaturePolar msg_;
};

class Init_FeaturePolar_bearing
{
public:
  explicit Init_FeaturePolar_bearing(::robot_msgs::msg::FeaturePolar & msg)
  : msg_(msg)
  {}
  Init_FeaturePolar_theta bearing(::robot_msgs::msg::FeaturePolar::_bearing_type arg)
  {
    msg_.bearing = std::move(arg);
    return Init_FeaturePolar_theta(msg_);
  }

private:
  ::robot_msgs::msg::FeaturePolar msg_;
};

class Init_FeaturePolar_distance
{
public:
  explicit Init_FeaturePolar_distance(::robot_msgs::msg::FeaturePolar & msg)
  : msg_(msg)
  {}
  Init_FeaturePolar_bearing distance(::robot_msgs::msg::FeaturePolar::_distance_type arg)
  {
    msg_.distance = std::move(arg);
    return Init_FeaturePolar_bearing(msg_);
  }

private:
  ::robot_msgs::msg::FeaturePolar msg_;
};

class Init_FeaturePolar_confidence
{
public:
  explicit Init_FeaturePolar_confidence(::robot_msgs::msg::FeaturePolar & msg)
  : msg_(msg)
  {}
  Init_FeaturePolar_distance confidence(::robot_msgs::msg::FeaturePolar::_confidence_type arg)
  {
    msg_.confidence = std::move(arg);
    return Init_FeaturePolar_distance(msg_);
  }

private:
  ::robot_msgs::msg::FeaturePolar msg_;
};

class Init_FeaturePolar_type
{
public:
  Init_FeaturePolar_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FeaturePolar_confidence type(::robot_msgs::msg::FeaturePolar::_type_type arg)
  {
    msg_.type = std::move(arg);
    return Init_FeaturePolar_confidence(msg_);
  }

private:
  ::robot_msgs::msg::FeaturePolar msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_msgs::msg::FeaturePolar>()
{
  return robot_msgs::msg::builder::Init_FeaturePolar_type();
}

}  // namespace robot_msgs

#endif  // ROBOT_MSGS__MSG__DETAIL__FEATURE_POLAR__BUILDER_HPP_
