// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from robot_msgs:msg/FeaturePolar.idl
// generated code does not contain a copyright notice
#include "robot_msgs/msg/detail/feature_polar__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `type`
#include "rosidl_runtime_c/string_functions.h"

bool
robot_msgs__msg__FeaturePolar__init(robot_msgs__msg__FeaturePolar * msg)
{
  if (!msg) {
    return false;
  }
  // type
  if (!rosidl_runtime_c__String__init(&msg->type)) {
    robot_msgs__msg__FeaturePolar__fini(msg);
    return false;
  }
  // confidence
  // distance
  // bearing
  // theta
  // position_covariance
  // orientation_variance
  return true;
}

void
robot_msgs__msg__FeaturePolar__fini(robot_msgs__msg__FeaturePolar * msg)
{
  if (!msg) {
    return;
  }
  // type
  rosidl_runtime_c__String__fini(&msg->type);
  // confidence
  // distance
  // bearing
  // theta
  // position_covariance
  // orientation_variance
}

bool
robot_msgs__msg__FeaturePolar__are_equal(const robot_msgs__msg__FeaturePolar * lhs, const robot_msgs__msg__FeaturePolar * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // type
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->type), &(rhs->type)))
  {
    return false;
  }
  // confidence
  if (lhs->confidence != rhs->confidence) {
    return false;
  }
  // distance
  if (lhs->distance != rhs->distance) {
    return false;
  }
  // bearing
  if (lhs->bearing != rhs->bearing) {
    return false;
  }
  // theta
  if (lhs->theta != rhs->theta) {
    return false;
  }
  // position_covariance
  for (size_t i = 0; i < 4; ++i) {
    if (lhs->position_covariance[i] != rhs->position_covariance[i]) {
      return false;
    }
  }
  // orientation_variance
  if (lhs->orientation_variance != rhs->orientation_variance) {
    return false;
  }
  return true;
}

bool
robot_msgs__msg__FeaturePolar__copy(
  const robot_msgs__msg__FeaturePolar * input,
  robot_msgs__msg__FeaturePolar * output)
{
  if (!input || !output) {
    return false;
  }
  // type
  if (!rosidl_runtime_c__String__copy(
      &(input->type), &(output->type)))
  {
    return false;
  }
  // confidence
  output->confidence = input->confidence;
  // distance
  output->distance = input->distance;
  // bearing
  output->bearing = input->bearing;
  // theta
  output->theta = input->theta;
  // position_covariance
  for (size_t i = 0; i < 4; ++i) {
    output->position_covariance[i] = input->position_covariance[i];
  }
  // orientation_variance
  output->orientation_variance = input->orientation_variance;
  return true;
}

robot_msgs__msg__FeaturePolar *
robot_msgs__msg__FeaturePolar__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robot_msgs__msg__FeaturePolar * msg = (robot_msgs__msg__FeaturePolar *)allocator.allocate(sizeof(robot_msgs__msg__FeaturePolar), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(robot_msgs__msg__FeaturePolar));
  bool success = robot_msgs__msg__FeaturePolar__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
robot_msgs__msg__FeaturePolar__destroy(robot_msgs__msg__FeaturePolar * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    robot_msgs__msg__FeaturePolar__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
robot_msgs__msg__FeaturePolar__Sequence__init(robot_msgs__msg__FeaturePolar__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robot_msgs__msg__FeaturePolar * data = NULL;

  if (size) {
    data = (robot_msgs__msg__FeaturePolar *)allocator.zero_allocate(size, sizeof(robot_msgs__msg__FeaturePolar), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = robot_msgs__msg__FeaturePolar__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        robot_msgs__msg__FeaturePolar__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
robot_msgs__msg__FeaturePolar__Sequence__fini(robot_msgs__msg__FeaturePolar__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      robot_msgs__msg__FeaturePolar__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

robot_msgs__msg__FeaturePolar__Sequence *
robot_msgs__msg__FeaturePolar__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robot_msgs__msg__FeaturePolar__Sequence * array = (robot_msgs__msg__FeaturePolar__Sequence *)allocator.allocate(sizeof(robot_msgs__msg__FeaturePolar__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = robot_msgs__msg__FeaturePolar__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
robot_msgs__msg__FeaturePolar__Sequence__destroy(robot_msgs__msg__FeaturePolar__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    robot_msgs__msg__FeaturePolar__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
robot_msgs__msg__FeaturePolar__Sequence__are_equal(const robot_msgs__msg__FeaturePolar__Sequence * lhs, const robot_msgs__msg__FeaturePolar__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!robot_msgs__msg__FeaturePolar__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
robot_msgs__msg__FeaturePolar__Sequence__copy(
  const robot_msgs__msg__FeaturePolar__Sequence * input,
  robot_msgs__msg__FeaturePolar__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(robot_msgs__msg__FeaturePolar);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    robot_msgs__msg__FeaturePolar * data =
      (robot_msgs__msg__FeaturePolar *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!robot_msgs__msg__FeaturePolar__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          robot_msgs__msg__FeaturePolar__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!robot_msgs__msg__FeaturePolar__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
