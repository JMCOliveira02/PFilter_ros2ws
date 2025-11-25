// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from robot_msgs:msg/FeaturePolar.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robot_msgs/msg/feature_polar.hpp"


#ifndef ROBOT_MSGS__MSG__DETAIL__FEATURE_POLAR__STRUCT_HPP_
#define ROBOT_MSGS__MSG__DETAIL__FEATURE_POLAR__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__robot_msgs__msg__FeaturePolar __attribute__((deprecated))
#else
# define DEPRECATED__robot_msgs__msg__FeaturePolar __declspec(deprecated)
#endif

namespace robot_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct FeaturePolar_
{
  using Type = FeaturePolar_<ContainerAllocator>;

  explicit FeaturePolar_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->type = "";
      this->confidence = 0.0;
      this->distance = 0.0;
      this->bearing = 0.0;
      this->theta = 0.0;
      std::fill<typename std::array<double, 4>::iterator, double>(this->position_covariance.begin(), this->position_covariance.end(), 0.0);
      this->orientation_variance = 0.0;
    }
  }

  explicit FeaturePolar_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : type(_alloc),
    position_covariance(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->type = "";
      this->confidence = 0.0;
      this->distance = 0.0;
      this->bearing = 0.0;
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
  using _distance_type =
    double;
  _distance_type distance;
  using _bearing_type =
    double;
  _bearing_type bearing;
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
  Type & set__distance(
    const double & _arg)
  {
    this->distance = _arg;
    return *this;
  }
  Type & set__bearing(
    const double & _arg)
  {
    this->bearing = _arg;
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
    robot_msgs::msg::FeaturePolar_<ContainerAllocator> *;
  using ConstRawPtr =
    const robot_msgs::msg::FeaturePolar_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<robot_msgs::msg::FeaturePolar_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<robot_msgs::msg::FeaturePolar_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      robot_msgs::msg::FeaturePolar_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<robot_msgs::msg::FeaturePolar_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      robot_msgs::msg::FeaturePolar_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<robot_msgs::msg::FeaturePolar_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<robot_msgs::msg::FeaturePolar_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<robot_msgs::msg::FeaturePolar_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__robot_msgs__msg__FeaturePolar
    std::shared_ptr<robot_msgs::msg::FeaturePolar_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__robot_msgs__msg__FeaturePolar
    std::shared_ptr<robot_msgs::msg::FeaturePolar_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FeaturePolar_ & other) const
  {
    if (this->type != other.type) {
      return false;
    }
    if (this->confidence != other.confidence) {
      return false;
    }
    if (this->distance != other.distance) {
      return false;
    }
    if (this->bearing != other.bearing) {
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
  bool operator!=(const FeaturePolar_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FeaturePolar_

// alias to use template instance with default allocator
using FeaturePolar =
  robot_msgs::msg::FeaturePolar_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace robot_msgs

#endif  // ROBOT_MSGS__MSG__DETAIL__FEATURE_POLAR__STRUCT_HPP_
