// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from robot_msgs:msg/FeaturePolarArray.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "robot_msgs/msg/detail/feature_polar_array__functions.h"
#include "robot_msgs/msg/detail/feature_polar_array__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace robot_msgs
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void FeaturePolarArray_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) robot_msgs::msg::FeaturePolarArray(_init);
}

void FeaturePolarArray_fini_function(void * message_memory)
{
  auto typed_message = static_cast<robot_msgs::msg::FeaturePolarArray *>(message_memory);
  typed_message->~FeaturePolarArray();
}

size_t size_function__FeaturePolarArray__features(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<robot_msgs::msg::FeaturePolar> *>(untyped_member);
  return member->size();
}

const void * get_const_function__FeaturePolarArray__features(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<robot_msgs::msg::FeaturePolar> *>(untyped_member);
  return &member[index];
}

void * get_function__FeaturePolarArray__features(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<robot_msgs::msg::FeaturePolar> *>(untyped_member);
  return &member[index];
}

void fetch_function__FeaturePolarArray__features(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const robot_msgs::msg::FeaturePolar *>(
    get_const_function__FeaturePolarArray__features(untyped_member, index));
  auto & value = *reinterpret_cast<robot_msgs::msg::FeaturePolar *>(untyped_value);
  value = item;
}

void assign_function__FeaturePolarArray__features(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<robot_msgs::msg::FeaturePolar *>(
    get_function__FeaturePolarArray__features(untyped_member, index));
  const auto & value = *reinterpret_cast<const robot_msgs::msg::FeaturePolar *>(untyped_value);
  item = value;
}

void resize_function__FeaturePolarArray__features(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<robot_msgs::msg::FeaturePolar> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember FeaturePolarArray_message_member_array[2] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_msgs::msg::FeaturePolarArray, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "features",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<robot_msgs::msg::FeaturePolar>(),  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_msgs::msg::FeaturePolarArray, features),  // bytes offset in struct
    nullptr,  // default value
    size_function__FeaturePolarArray__features,  // size() function pointer
    get_const_function__FeaturePolarArray__features,  // get_const(index) function pointer
    get_function__FeaturePolarArray__features,  // get(index) function pointer
    fetch_function__FeaturePolarArray__features,  // fetch(index, &value) function pointer
    assign_function__FeaturePolarArray__features,  // assign(index, value) function pointer
    resize_function__FeaturePolarArray__features  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers FeaturePolarArray_message_members = {
  "robot_msgs::msg",  // message namespace
  "FeaturePolarArray",  // message name
  2,  // number of fields
  sizeof(robot_msgs::msg::FeaturePolarArray),
  false,  // has_any_key_member_
  FeaturePolarArray_message_member_array,  // message members
  FeaturePolarArray_init_function,  // function to initialize message memory (memory has to be allocated)
  FeaturePolarArray_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t FeaturePolarArray_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &FeaturePolarArray_message_members,
  get_message_typesupport_handle_function,
  &robot_msgs__msg__FeaturePolarArray__get_type_hash,
  &robot_msgs__msg__FeaturePolarArray__get_type_description,
  &robot_msgs__msg__FeaturePolarArray__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace robot_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robot_msgs::msg::FeaturePolarArray>()
{
  return &::robot_msgs::msg::rosidl_typesupport_introspection_cpp::FeaturePolarArray_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robot_msgs, msg, FeaturePolarArray)() {
  return &::robot_msgs::msg::rosidl_typesupport_introspection_cpp::FeaturePolarArray_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
