// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from robot_msgs:msg/Results.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "robot_msgs/msg/detail/results__rosidl_typesupport_introspection_c.h"
#include "robot_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "robot_msgs/msg/detail/results__functions.h"
#include "robot_msgs/msg/detail/results__struct.h"


// Include directives for member types
// Member `mask`
// Member `labels`
// Member `scores`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void robot_msgs__msg__Results__rosidl_typesupport_introspection_c__Results_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  robot_msgs__msg__Results__init(message_memory);
}

void robot_msgs__msg__Results__rosidl_typesupport_introspection_c__Results_fini_function(void * message_memory)
{
  robot_msgs__msg__Results__fini(message_memory);
}

size_t robot_msgs__msg__Results__rosidl_typesupport_introspection_c__size_function__Results__mask(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_const_function__Results__mask(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_function__Results__mask(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void robot_msgs__msg__Results__rosidl_typesupport_introspection_c__fetch_function__Results__mask(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_const_function__Results__mask(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void robot_msgs__msg__Results__rosidl_typesupport_introspection_c__assign_function__Results__mask(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_function__Results__mask(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool robot_msgs__msg__Results__rosidl_typesupport_introspection_c__resize_function__Results__mask(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t robot_msgs__msg__Results__rosidl_typesupport_introspection_c__size_function__Results__labels(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_const_function__Results__labels(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_function__Results__labels(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void robot_msgs__msg__Results__rosidl_typesupport_introspection_c__fetch_function__Results__labels(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_const_function__Results__labels(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void robot_msgs__msg__Results__rosidl_typesupport_introspection_c__assign_function__Results__labels(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_function__Results__labels(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool robot_msgs__msg__Results__rosidl_typesupport_introspection_c__resize_function__Results__labels(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t robot_msgs__msg__Results__rosidl_typesupport_introspection_c__size_function__Results__scores(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_const_function__Results__scores(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_function__Results__scores(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void robot_msgs__msg__Results__rosidl_typesupport_introspection_c__fetch_function__Results__scores(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_const_function__Results__scores(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void robot_msgs__msg__Results__rosidl_typesupport_introspection_c__assign_function__Results__scores(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_function__Results__scores(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool robot_msgs__msg__Results__rosidl_typesupport_introspection_c__resize_function__Results__scores(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember robot_msgs__msg__Results__rosidl_typesupport_introspection_c__Results_message_member_array[3] = {
  {
    "mask",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_msgs__msg__Results, mask),  // bytes offset in struct
    NULL,  // default value
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__size_function__Results__mask,  // size() function pointer
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_const_function__Results__mask,  // get_const(index) function pointer
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_function__Results__mask,  // get(index) function pointer
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__fetch_function__Results__mask,  // fetch(index, &value) function pointer
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__assign_function__Results__mask,  // assign(index, value) function pointer
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__resize_function__Results__mask  // resize(index) function pointer
  },
  {
    "labels",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_msgs__msg__Results, labels),  // bytes offset in struct
    NULL,  // default value
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__size_function__Results__labels,  // size() function pointer
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_const_function__Results__labels,  // get_const(index) function pointer
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_function__Results__labels,  // get(index) function pointer
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__fetch_function__Results__labels,  // fetch(index, &value) function pointer
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__assign_function__Results__labels,  // assign(index, value) function pointer
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__resize_function__Results__labels  // resize(index) function pointer
  },
  {
    "scores",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_msgs__msg__Results, scores),  // bytes offset in struct
    NULL,  // default value
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__size_function__Results__scores,  // size() function pointer
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_const_function__Results__scores,  // get_const(index) function pointer
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__get_function__Results__scores,  // get(index) function pointer
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__fetch_function__Results__scores,  // fetch(index, &value) function pointer
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__assign_function__Results__scores,  // assign(index, value) function pointer
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__resize_function__Results__scores  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers robot_msgs__msg__Results__rosidl_typesupport_introspection_c__Results_message_members = {
  "robot_msgs__msg",  // message namespace
  "Results",  // message name
  3,  // number of fields
  sizeof(robot_msgs__msg__Results),
  false,  // has_any_key_member_
  robot_msgs__msg__Results__rosidl_typesupport_introspection_c__Results_message_member_array,  // message members
  robot_msgs__msg__Results__rosidl_typesupport_introspection_c__Results_init_function,  // function to initialize message memory (memory has to be allocated)
  robot_msgs__msg__Results__rosidl_typesupport_introspection_c__Results_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t robot_msgs__msg__Results__rosidl_typesupport_introspection_c__Results_message_type_support_handle = {
  0,
  &robot_msgs__msg__Results__rosidl_typesupport_introspection_c__Results_message_members,
  get_message_typesupport_handle_function,
  &robot_msgs__msg__Results__get_type_hash,
  &robot_msgs__msg__Results__get_type_description,
  &robot_msgs__msg__Results__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_robot_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_msgs, msg, Results)() {
  if (!robot_msgs__msg__Results__rosidl_typesupport_introspection_c__Results_message_type_support_handle.typesupport_identifier) {
    robot_msgs__msg__Results__rosidl_typesupport_introspection_c__Results_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &robot_msgs__msg__Results__rosidl_typesupport_introspection_c__Results_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
