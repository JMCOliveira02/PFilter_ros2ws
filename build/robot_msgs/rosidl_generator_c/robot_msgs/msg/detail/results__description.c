// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from robot_msgs:msg/Results.idl
// generated code does not contain a copyright notice

#include "robot_msgs/msg/detail/results__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_robot_msgs
const rosidl_type_hash_t *
robot_msgs__msg__Results__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x2a, 0xdc, 0xb4, 0xbe, 0xa2, 0xcc, 0x03, 0x57,
      0x36, 0x4a, 0x0f, 0x26, 0x3d, 0x74, 0xd6, 0xc9,
      0x67, 0x84, 0xed, 0x00, 0x65, 0x09, 0x2a, 0xbf,
      0x38, 0x33, 0x37, 0xaa, 0xf3, 0x78, 0x2c, 0xcc,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char robot_msgs__msg__Results__TYPE_NAME[] = "robot_msgs/msg/Results";

// Define type names, field names, and default values
static char robot_msgs__msg__Results__FIELD_NAME__mask[] = "mask";
static char robot_msgs__msg__Results__FIELD_NAME__labels[] = "labels";
static char robot_msgs__msg__Results__FIELD_NAME__scores[] = "scores";

static rosidl_runtime_c__type_description__Field robot_msgs__msg__Results__FIELDS[] = {
  {
    {robot_msgs__msg__Results__FIELD_NAME__mask, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_msgs__msg__Results__FIELD_NAME__labels, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_msgs__msg__Results__FIELD_NAME__scores, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
robot_msgs__msg__Results__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {robot_msgs__msg__Results__TYPE_NAME, 22, 22},
      {robot_msgs__msg__Results__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "int32[] mask      # instance IDs per point (length N)\n"
  "int32[] labels    # semantic class ID per instance (length M)\n"
  "float32[] scores  # confidence per instance (length M)";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
robot_msgs__msg__Results__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {robot_msgs__msg__Results__TYPE_NAME, 22, 22},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 170, 170},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
robot_msgs__msg__Results__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *robot_msgs__msg__Results__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
