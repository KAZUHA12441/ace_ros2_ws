// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rm_interfaces:msg/GimbalState.idl
// generated code does not contain a copyright notice
#include "rm_interfaces/msg/detail/gimbal_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `pitch`
// Member `yaw`
// Member `roll`
// Member `image`
// Member `fire_right_frist`
// Member `fire_left_frist`
// Member `fire_up_frist`
// Member `fire_right_second`
// Member `fire_left_second`
// Member `fire_up_second`
// Member `structure_state`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
rm_interfaces__msg__GimbalState__init(rm_interfaces__msg__GimbalState * msg)
{
  if (!msg) {
    return false;
  }
  // pitch
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->pitch, 0)) {
    rm_interfaces__msg__GimbalState__fini(msg);
    return false;
  }
  // yaw
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->yaw, 0)) {
    rm_interfaces__msg__GimbalState__fini(msg);
    return false;
  }
  // roll
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->roll, 0)) {
    rm_interfaces__msg__GimbalState__fini(msg);
    return false;
  }
  // image
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->image, 0)) {
    rm_interfaces__msg__GimbalState__fini(msg);
    return false;
  }
  // fire_right_frist
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->fire_right_frist, 0)) {
    rm_interfaces__msg__GimbalState__fini(msg);
    return false;
  }
  // fire_left_frist
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->fire_left_frist, 0)) {
    rm_interfaces__msg__GimbalState__fini(msg);
    return false;
  }
  // fire_up_frist
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->fire_up_frist, 0)) {
    rm_interfaces__msg__GimbalState__fini(msg);
    return false;
  }
  // fire_right_second
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->fire_right_second, 0)) {
    rm_interfaces__msg__GimbalState__fini(msg);
    return false;
  }
  // fire_left_second
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->fire_left_second, 0)) {
    rm_interfaces__msg__GimbalState__fini(msg);
    return false;
  }
  // fire_up_second
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->fire_up_second, 0)) {
    rm_interfaces__msg__GimbalState__fini(msg);
    return false;
  }
  // structure_state
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->structure_state, 0)) {
    rm_interfaces__msg__GimbalState__fini(msg);
    return false;
  }
  return true;
}

void
rm_interfaces__msg__GimbalState__fini(rm_interfaces__msg__GimbalState * msg)
{
  if (!msg) {
    return;
  }
  // pitch
  rosidl_runtime_c__uint8__Sequence__fini(&msg->pitch);
  // yaw
  rosidl_runtime_c__uint8__Sequence__fini(&msg->yaw);
  // roll
  rosidl_runtime_c__uint8__Sequence__fini(&msg->roll);
  // image
  rosidl_runtime_c__uint8__Sequence__fini(&msg->image);
  // fire_right_frist
  rosidl_runtime_c__uint8__Sequence__fini(&msg->fire_right_frist);
  // fire_left_frist
  rosidl_runtime_c__uint8__Sequence__fini(&msg->fire_left_frist);
  // fire_up_frist
  rosidl_runtime_c__uint8__Sequence__fini(&msg->fire_up_frist);
  // fire_right_second
  rosidl_runtime_c__uint8__Sequence__fini(&msg->fire_right_second);
  // fire_left_second
  rosidl_runtime_c__uint8__Sequence__fini(&msg->fire_left_second);
  // fire_up_second
  rosidl_runtime_c__uint8__Sequence__fini(&msg->fire_up_second);
  // structure_state
  rosidl_runtime_c__uint8__Sequence__fini(&msg->structure_state);
}

bool
rm_interfaces__msg__GimbalState__are_equal(const rm_interfaces__msg__GimbalState * lhs, const rm_interfaces__msg__GimbalState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // pitch
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->pitch), &(rhs->pitch)))
  {
    return false;
  }
  // yaw
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->yaw), &(rhs->yaw)))
  {
    return false;
  }
  // roll
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->roll), &(rhs->roll)))
  {
    return false;
  }
  // image
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->image), &(rhs->image)))
  {
    return false;
  }
  // fire_right_frist
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->fire_right_frist), &(rhs->fire_right_frist)))
  {
    return false;
  }
  // fire_left_frist
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->fire_left_frist), &(rhs->fire_left_frist)))
  {
    return false;
  }
  // fire_up_frist
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->fire_up_frist), &(rhs->fire_up_frist)))
  {
    return false;
  }
  // fire_right_second
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->fire_right_second), &(rhs->fire_right_second)))
  {
    return false;
  }
  // fire_left_second
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->fire_left_second), &(rhs->fire_left_second)))
  {
    return false;
  }
  // fire_up_second
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->fire_up_second), &(rhs->fire_up_second)))
  {
    return false;
  }
  // structure_state
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->structure_state), &(rhs->structure_state)))
  {
    return false;
  }
  return true;
}

bool
rm_interfaces__msg__GimbalState__copy(
  const rm_interfaces__msg__GimbalState * input,
  rm_interfaces__msg__GimbalState * output)
{
  if (!input || !output) {
    return false;
  }
  // pitch
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->pitch), &(output->pitch)))
  {
    return false;
  }
  // yaw
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->yaw), &(output->yaw)))
  {
    return false;
  }
  // roll
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->roll), &(output->roll)))
  {
    return false;
  }
  // image
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->image), &(output->image)))
  {
    return false;
  }
  // fire_right_frist
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->fire_right_frist), &(output->fire_right_frist)))
  {
    return false;
  }
  // fire_left_frist
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->fire_left_frist), &(output->fire_left_frist)))
  {
    return false;
  }
  // fire_up_frist
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->fire_up_frist), &(output->fire_up_frist)))
  {
    return false;
  }
  // fire_right_second
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->fire_right_second), &(output->fire_right_second)))
  {
    return false;
  }
  // fire_left_second
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->fire_left_second), &(output->fire_left_second)))
  {
    return false;
  }
  // fire_up_second
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->fire_up_second), &(output->fire_up_second)))
  {
    return false;
  }
  // structure_state
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->structure_state), &(output->structure_state)))
  {
    return false;
  }
  return true;
}

rm_interfaces__msg__GimbalState *
rm_interfaces__msg__GimbalState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__GimbalState * msg = (rm_interfaces__msg__GimbalState *)allocator.allocate(sizeof(rm_interfaces__msg__GimbalState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rm_interfaces__msg__GimbalState));
  bool success = rm_interfaces__msg__GimbalState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rm_interfaces__msg__GimbalState__destroy(rm_interfaces__msg__GimbalState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rm_interfaces__msg__GimbalState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rm_interfaces__msg__GimbalState__Sequence__init(rm_interfaces__msg__GimbalState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__GimbalState * data = NULL;

  if (size) {
    data = (rm_interfaces__msg__GimbalState *)allocator.zero_allocate(size, sizeof(rm_interfaces__msg__GimbalState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rm_interfaces__msg__GimbalState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rm_interfaces__msg__GimbalState__fini(&data[i - 1]);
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
rm_interfaces__msg__GimbalState__Sequence__fini(rm_interfaces__msg__GimbalState__Sequence * array)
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
      rm_interfaces__msg__GimbalState__fini(&array->data[i]);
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

rm_interfaces__msg__GimbalState__Sequence *
rm_interfaces__msg__GimbalState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__GimbalState__Sequence * array = (rm_interfaces__msg__GimbalState__Sequence *)allocator.allocate(sizeof(rm_interfaces__msg__GimbalState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rm_interfaces__msg__GimbalState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rm_interfaces__msg__GimbalState__Sequence__destroy(rm_interfaces__msg__GimbalState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rm_interfaces__msg__GimbalState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rm_interfaces__msg__GimbalState__Sequence__are_equal(const rm_interfaces__msg__GimbalState__Sequence * lhs, const rm_interfaces__msg__GimbalState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rm_interfaces__msg__GimbalState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rm_interfaces__msg__GimbalState__Sequence__copy(
  const rm_interfaces__msg__GimbalState__Sequence * input,
  rm_interfaces__msg__GimbalState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rm_interfaces__msg__GimbalState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rm_interfaces__msg__GimbalState * data =
      (rm_interfaces__msg__GimbalState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rm_interfaces__msg__GimbalState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rm_interfaces__msg__GimbalState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rm_interfaces__msg__GimbalState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
