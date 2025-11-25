// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from robot_msgs:msg/Feature.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "robot_msgs/msg/detail/feature__rosidl_typesupport_introspection_c.h"
#include "robot_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "robot_msgs/msg/detail/feature__functions.h"
#include "robot_msgs/msg/detail/feature__struct.h"


// Include directives for member types
// Member `type`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__Feature_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  robot_msgs__msg__Feature__init(message_memory);
}

void robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__Feature_fini_function(void * message_memory)
{
  robot_msgs__msg__Feature__fini(message_memory);
}

size_t robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__size_function__Feature__position_covariance(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__get_const_function__Feature__position_covariance(
  const void * untyped_member, size_t index)
{
  const double * member =
    (const double *)(untyped_member);
  return &member[index];
}

void * robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__get_function__Feature__position_covariance(
  void * untyped_member, size_t index)
{
  double * member =
    (double *)(untyped_member);
  return &member[index];
}

void robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__fetch_function__Feature__position_covariance(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__get_const_function__Feature__position_covariance(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__assign_function__Feature__position_covariance(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__get_function__Feature__position_covariance(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__Feature_message_member_array[7] = {
  {
    "type",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_msgs__msg__Feature, type),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "confidence",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_msgs__msg__Feature, confidence),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_msgs__msg__Feature, x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_msgs__msg__Feature, y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "theta",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_msgs__msg__Feature, theta),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "position_covariance",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(robot_msgs__msg__Feature, position_covariance),  // bytes offset in struct
    NULL,  // default value
    robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__size_function__Feature__position_covariance,  // size() function pointer
    robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__get_const_function__Feature__position_covariance,  // get_const(index) function pointer
    robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__get_function__Feature__position_covariance,  // get(index) function pointer
    robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__fetch_function__Feature__position_covariance,  // fetch(index, &value) function pointer
    robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__assign_function__Feature__position_covariance,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "orientation_variance",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_msgs__msg__Feature, orientation_variance),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__Feature_message_members = {
  "robot_msgs__msg",  // message namespace
  "Feature",  // message name
  7,  // number of fields
  sizeof(robot_msgs__msg__Feature),
  false,  // has_any_key_member_
  robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__Feature_message_member_array,  // message members
  robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__Feature_init_function,  // function to initialize message memory (memory has to be allocated)
  robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__Feature_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__Feature_message_type_support_handle = {
  0,
  &robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__Feature_message_members,
  get_message_typesupport_handle_function,
  &robot_msgs__msg__Feature__get_type_hash,
  &robot_msgs__msg__Feature__get_type_description,
  &robot_msgs__msg__Feature__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_robot_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_msgs, msg, Feature)() {
  if (!robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__Feature_message_type_support_handle.typesupport_identifier) {
    robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__Feature_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &robot_msgs__msg__Feature__rosidl_typesupport_introspection_c__Feature_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
