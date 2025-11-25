// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from robot_msgs:msg/FeaturePolar.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robot_msgs/msg/feature_polar.h"


#ifndef ROBOT_MSGS__MSG__DETAIL__FEATURE_POLAR__STRUCT_H_
#define ROBOT_MSGS__MSG__DETAIL__FEATURE_POLAR__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'type'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/FeaturePolar in the package robot_msgs.
/**
  * Feature.msg
 */
typedef struct robot_msgs__msg__FeaturePolar
{
  rosidl_runtime_c__String type;
  double confidence;
  double distance;
  double bearing;
  double theta;
  double position_covariance[4];
  double orientation_variance;
} robot_msgs__msg__FeaturePolar;

// Struct for a sequence of robot_msgs__msg__FeaturePolar.
typedef struct robot_msgs__msg__FeaturePolar__Sequence
{
  robot_msgs__msg__FeaturePolar * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_msgs__msg__FeaturePolar__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROBOT_MSGS__MSG__DETAIL__FEATURE_POLAR__STRUCT_H_
