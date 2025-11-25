// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from robot_msgs:msg/Feature.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robot_msgs/msg/feature.hpp"


#ifndef ROBOT_MSGS__MSG__DETAIL__FEATURE__STRUCT_HPP_
#define ROBOT_MSGS__MSG__DETAIL__FEATURE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__robot_msgs__msg__Feature __attribute__((deprecated))
#else
# define DEPRECATED__robot_msgs__msg__Feature __declspec(deprecated)
#endif

namespace robot_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Feature_
{
  using Type = Feature_<ContainerAllocator>;

  explicit Feature_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->type = "";
      this->confidence = 0.0;
      this->x = 0.0;
      this->y = 0.0;
      this->theta = 0.0;
      std::fill<typename std::array<double, 4>::iterator, double>(this->position_covariance.begin(), this->position_covariance.end(), 0.0);
      this->orientation_variance = 0.0;
    }
  }

  explicit Feature_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : type(_alloc),
    position_covariance(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->type = "";
      this->confidence = 0.0;
      this->x = 0.0;
      this->y = 0.0;
      this->theta = 0.0;
      std::fill<typename std::array<double, 4>::iterator, double>(this->position_covariance.begin(), this->position_covariance.end(), 0.0);
      this->orientation_variance = 0.0;
    }
  }

  // field types and members
  using _type_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _type_type type;
  using _confidence_type =
    double;
  _confidence_type confidence;
  using _x_type =
    double;
  _x_type x;
  using _y_type =
    double;
  _y_type y;
  using _theta_type =
    double;
  _theta_type theta;
  using _position_covariance_type =
    std::array<double, 4>;
  _position_covariance_type position_covariance;
  using _orientation_variance_type =
    double;
  _orientation_variance_type orientation_variance;

  // setters for named parameter idiom
  Type & set__type(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->type = _arg;
    return *this;
  }
  Type & set__confidence(
    const double & _arg)
  {
    this->confidence = _arg;
    return *this;
  }
  Type & set__x(
    const double & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const double & _arg)
  {
    this->y = _arg;
    return *this;
  }
  Type & set__theta(
    const double & _arg)
  {
    this->theta = _arg;
    return *this;
  }
  Type & set__position_covariance(
    const std::array<double, 4> & _arg)
  {
    this->position_covariance = _arg;
    return *this;
  }
  Type & set__orientation_variance(
    const double & _arg)
  {
    this->orientation_variance = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    robot_msgs::msg::Feature_<ContainerAllocator> *;
  using ConstRawPtr =
    const robot_msgs::msg::Feature_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<robot_msgs::msg::Feature_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<robot_msgs::msg::Feature_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      robot_msgs::msg::Feature_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<robot_msgs::msg::Feature_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      robot_msgs::msg::Feature_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<robot_msgs::msg::Feature_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<robot_msgs::msg::Feature_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<robot_msgs::msg::Feature_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__robot_msgs__msg__Feature
    std::shared_ptr<robot_msgs::msg::Feature_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__robot_msgs__msg__Feature
    std::shared_ptr<robot_msgs::msg::Feature_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Feature_ & other) const
  {
    if (this->type != other.type) {
      return false;
    }
    if (this->confidence != other.confidence) {
      return false;
    }
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    if (this->theta != other.theta) {
      return false;
    }
    if (this->position_covariance != other.position_covariance) {
      return false;
    }
    if (this->orientation_variance != other.orientation_variance) {
      return false;
    }
    return true;
  }
  bool operator!=(const Feature_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Feature_

// alias to use template instance with default allocator
using Feature =
  robot_msgs::msg::Feature_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace robot_msgs

#endif  // ROBOT_MSGS__MSG__DETAIL__FEATURE__STRUCT_HPP_
