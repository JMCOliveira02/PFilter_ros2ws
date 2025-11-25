// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_msgs:msg/FeaturePolarArray.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robot_msgs/msg/feature_polar_array.hpp"


#ifndef ROBOT_MSGS__MSG__DETAIL__FEATURE_POLAR_ARRAY__BUILDER_HPP_
#define ROBOT_MSGS__MSG__DETAIL__FEATURE_POLAR_ARRAY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_msgs/msg/detail/feature_polar_array__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_msgs
{

namespace msg
{

namespace builder
{

class Init_FeaturePolarArray_features
{
public:
  explicit Init_FeaturePolarArray_features(::robot_msgs::msg::FeaturePolarArray & msg)
  : msg_(msg)
  {}
  ::robot_msgs::msg::FeaturePolarArray features(::robot_msgs::msg::FeaturePolarArray::_features_type arg)
  {
    msg_.features = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_msgs::msg::FeaturePolarArray msg_;
};

class Init_FeaturePolarArray_header
{
public:
  Init_FeaturePolarArray_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FeaturePolarArray_features header(::robot_msgs::msg::FeaturePolarArray::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_FeaturePolarArray_features(msg_);
  }

private:
  ::robot_msgs::msg::FeaturePolarArray msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_msgs::msg::FeaturePolarArray>()
{
  return robot_msgs::msg::builder::Init_FeaturePolarArray_header();
}

}  // namespace robot_msgs

#endif  // ROBOT_MSGS__MSG__DETAIL__FEATURE_POLAR_ARRAY__BUILDER_HPP_
