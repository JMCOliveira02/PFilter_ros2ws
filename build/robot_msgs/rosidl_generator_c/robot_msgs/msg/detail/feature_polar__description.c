// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from robot_msgs:msg/FeaturePolar.idl
// generated code does not contain a copyright notice

#include "robot_msgs/msg/detail/feature_polar__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_robot_msgs
const rosidl_type_hash_t *
robot_msgs__msg__FeaturePolar__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf6, 0xbc, 0x1b, 0x6d, 0xa2, 0x8c, 0x8f, 0x9d,
      0xfe, 0x1f, 0x93, 0x66, 0xda, 0x4a, 0x3f, 0xa5,
      0x67, 0xfe, 0x49, 0xa3, 0x36, 0x38, 0xbc, 0xfa,
      0x2d, 0x89, 0x14, 0x51, 0xcc, 0xb4, 0x73, 0x70,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char robot_msgs__msg__FeaturePolar__TYPE_NAME[] = "robot_msgs/msg/FeaturePolar";

// Define type names, field names, and default values
static char robot_msgs__msg__FeaturePolar__FIELD_NAME__type[] = "type";
static char robot_msgs__msg__FeaturePolar__FIELD_NAME__confidence[] = "confidence";
static char robot_msgs__msg__FeaturePolar__FIELD_NAME__distance[] = "distance";
static char robot_msgs__msg__FeaturePolar__FIELD_NAME__bearing[] = "bearing";
static char robot_msgs__msg__FeaturePolar__FIELD_NAME__theta[] = "theta";
static char robot_msgs__msg__FeaturePolar__FIELD_NAME__position_covariance[] = "position_covariance";
static char robot_msgs__msg__FeaturePolar__FIELD_NAME__orientation_variance[] = "orientation_variance";

static rosidl_runtime_c__type_description__Field robot_msgs__msg__FeaturePolar__FIELDS[] = {
  {
    {robot_msgs__msg__FeaturePolar__FIELD_NAME__type, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_msgs__msg__FeaturePolar__FIELD_NAME__confidence, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_msgs__msg__FeaturePolar__FIELD_NAME__distance, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_msgs__msg__FeaturePolar__FIELD_NAME__bearing, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_msgs__msg__FeaturePolar__FIELD_NAME__theta, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_msgs__msg__FeaturePolar__FIELD_NAME__position_covariance, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_msgs__msg__FeaturePolar__FIELD_NAME__orientation_variance, 20, 20},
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
robot_msgs__msg__FeaturePolar__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {robot_msgs__msg__FeaturePolar__TYPE_NAME, 27, 27},
      {robot_msgs__msg__FeaturePolar__FIELDS, 7, 7},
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
  "float64 distance\n"
  "float64 bearing\n"
  "float64 theta\n"
  "\n"
  "float64[4] position_covariance\n"
  "float64 orientation_variance ";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
robot_msgs__msg__FeaturePolar__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {robot_msgs__msg__FeaturePolar__TYPE_NAME, 27, 27},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 154, 154},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
robot_msgs__msg__FeaturePolar__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *robot_msgs__msg__FeaturePolar__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
