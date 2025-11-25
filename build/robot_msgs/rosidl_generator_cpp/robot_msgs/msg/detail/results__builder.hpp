// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_msgs:msg/Results.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robot_msgs/msg/results.hpp"


#ifndef ROBOT_MSGS__MSG__DETAIL__RESULTS__BUILDER_HPP_
#define ROBOT_MSGS__MSG__DETAIL__RESULTS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_msgs/msg/detail/results__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_msgs
{

namespace msg
{

namespace builder
{

class Init_Results_scores
{
public:
  explicit Init_Results_scores(::robot_msgs::msg::Results & msg)
  : msg_(msg)
  {}
  ::robot_msgs::msg::Results scores(::robot_msgs::msg::Results::_scores_type arg)
  {
    msg_.scores = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_msgs::msg::Results msg_;
};

class Init_Results_labels
{
public:
  explicit Init_Results_labels(::robot_msgs::msg::Results & msg)
  : msg_(msg)
  {}
  Init_Results_scores labels(::robot_msgs::msg::Results::_labels_type arg)
  {
    msg_.labels = std::move(arg);
    return Init_Results_scores(msg_);
  }

private:
  ::robot_msgs::msg::Results msg_;
};

class Init_Results_mask
{
public:
  Init_Results_mask()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Results_labels mask(::robot_msgs::msg::Results::_mask_type arg)
  {
    msg_.mask = std::move(arg);
    return Init_Results_labels(msg_);
  }

private:
  ::robot_msgs::msg::Results msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_msgs::msg::Results>()
{
  return robot_msgs::msg::builder::Init_Results_mask();
}

}  // namespace robot_msgs

#endif  // ROBOT_MSGS__MSG__DETAIL__RESULTS__BUILDER_HPP_
