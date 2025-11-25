// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_msgs:msg/FeatureArray.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robot_msgs/msg/feature_array.hpp"


#ifndef ROBOT_MSGS__MSG__DETAIL__FEATURE_ARRAY__BUILDER_HPP_
#define ROBOT_MSGS__MSG__DETAIL__FEATURE_ARRAY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_msgs/msg/detail/feature_array__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_msgs
{

namespace msg
{

namespace builder
{

class Init_FeatureArray_features
{
public:
  explicit Init_FeatureArray_features(::robot_msgs::msg::FeatureArray & msg)
  : msg_(msg)
  {}
  ::robot_msgs::msg::FeatureArray features(::robot_msgs::msg::FeatureArray::_features_type arg)
  {
    msg_.features = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_msgs::msg::FeatureArray msg_;
};

class Init_FeatureArray_header
{
public:
  Init_FeatureArray_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FeatureArray_features header(::robot_msgs::msg::FeatureArray::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_FeatureArray_features(msg_);
  }

private:
  ::robot_msgs::msg::FeatureArray msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_msgs::msg::FeatureArray>()
{
  return robot_msgs::msg::builder::Init_FeatureArray_header();
}

}  // namespace robot_msgs

#endif  // ROBOT_MSGS__MSG__DETAIL__FEATURE_ARRAY__BUILDER_HPP_
