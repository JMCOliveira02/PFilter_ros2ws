// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from robot_msgs:msg/Feature.idl
// generated code does not contain a copyright notice

#include "robot_msgs/msg/detail/feature__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_robot_msgs
const rosidl_type_hash_t *
robot_msgs__msg__Feature__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x87, 0x00, 0x1a, 0x47, 0xd2, 0x12, 0x7a, 0xcf,
      0x17, 0x37, 0x5e, 0x8e, 0x26, 0xa3, 0xd3, 0xdb,
      0xe5, 0xf7, 0x18, 0x47, 0x91, 0xd0, 0x2f, 0xa4,
      0xc5, 0x4f, 0xfa, 0xac, 0xad, 0x9f, 0x0e, 0xa4,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char robot_msgs__msg__Feature__TYPE_NAME[] = "robot_msgs/msg/Feature";

// Define type names, field names, and default values
static char robot_msgs__msg__Feature__FIELD_NAME__type[] = "type";
static char robot_msgs__msg__Feature__FIELD_NAME__confidence[] = "confidence";
static char robot_msgs__msg__Feature__FIELD_NAME__x[] = "x";
static char robot_msgs__msg__Feature__FIELD_NAME__y[] = "y";
static char robot_msgs__msg__Feature__FIELD_NAME__theta[] = "theta";
static char robot_msgs__msg__Feature__FIELD_NAME__position_covariance[] = "position_covariance";
static char robot_msgs__msg__Feature__FIELD_NAME__orientation_variance[] = "orientation_variance";

static rosidl_runtime_c__type_description__Field robot_msgs__msg__Feature__FIELDS[] = {
  {
    {robot_msgs__msg__Feature__FIELD_NAME__type, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_msgs__msg__Feature__FIELD_NAME__confidence, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_msgs__msg__Feature__FIELD_NAME__x, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_msgs__msg__Feature__FIELD_NAME__y, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_msgs__msg__Feature__FIELD_NAME__theta, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_msgs__msg__Feature__FIELD_NAME__position_covariance, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_msgs__msg__Feature__FIELD_NAME__orientation_variance, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
robot_msgs__msg__Feature__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {robot_msgs__msg__Feature__TYPE_NAME, 22, 22},
      {robot_msgs__msg__Feature__FIELDS, 7, 7},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Feature.msg\n"
  "\n"
  "string type\n"
  "float64 confidence\n"
  "float64 x\n"
  "float64 y\n"
  "float64 theta\n"
  "\n"
  "float64[4] position_covariance\n"
  "float64 orientation_variance ";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
robot_msgs__msg__Feature__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {robot_msgs__msg__Feature__TYPE_NAME, 22, 22},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 141, 141},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
robot_msgs__msg__Feature__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *robot_msgs__msg__Feature__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
