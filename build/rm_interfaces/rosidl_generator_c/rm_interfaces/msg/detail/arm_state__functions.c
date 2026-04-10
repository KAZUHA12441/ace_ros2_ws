// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rm_interfaces:msg/ArmState.idl
// generated code does not contain a copyright notice
#include "rm_interfaces/msg/detail/arm_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `joint1`
// Member `joint2`
// Member `joint3`
// Member `joint4`
// Member `joint5`
// Member `joint6`
// Member `image`
// Member `clamp_claw`
// Member `structure_state`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
rm_interfaces__msg__ArmState__init(rm_interfaces__msg__ArmState * msg)
{
  if (!msg) {
    return false;
  }
  // joint1
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->joint1, 0)) {
    rm_interfaces__msg__ArmState__fini(msg);
    return false;
  }
  // joint2
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->joint2, 0)) {
    rm_interfaces__msg__ArmState__fini(msg);
    return false;
  }
  // joint3
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->joint3, 0)) {
    rm_interfaces__msg__ArmState__fini(msg);
    return false;
  }
  // joint4
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->joint4, 0)) {
    rm_interfaces__msg__ArmState__fini(msg);
    return false;
  }
  // joint5
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->joint5, 0)) {
    rm_interfaces__msg__ArmState__fini(msg);
    return false;
  }
  // joint6
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->joint6, 0)) {
    rm_interfaces__msg__ArmState__fini(msg);
    return false;
  }
  // image
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->image, 0)) {
    rm_interfaces__msg__ArmState__fini(msg);
    return false;
  }
  // image_state
  // pump_state
  // clamp_claw
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->clamp_claw, 0)) {
    rm_interfaces__msg__ArmState__fini(msg);
    return false;
  }
  // clamp_claw_state
  // structure_state
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->structure_state, 0)) {
    rm_interfaces__msg__ArmState__fini(msg);
    return false;
  }
  return true;
}

void
rm_interfaces__msg__ArmState__fini(rm_interfaces__msg__ArmState * msg)
{
  if (!msg) {
    return;
  }
  // joint1
  rosidl_runtime_c__uint8__Sequence__fini(&msg->joint1);
  // joint2
  rosidl_runtime_c__uint8__Sequence__fini(&msg->joint2);
  // joint3
  rosidl_runtime_c__uint8__Sequence__fini(&msg->joint3);
  // joint4
  rosidl_runtime_c__uint8__Sequence__fini(&msg->joint4);
  // joint5
  rosidl_runtime_c__uint8__Sequence__fini(&msg->joint5);
  // joint6
  rosidl_runtime_c__uint8__Sequence__fini(&msg->joint6);
  // image
  rosidl_runtime_c__uint8__Sequence__fini(&msg->image);
  // image_state
  // pump_state
  // clamp_claw
  rosidl_runtime_c__uint8__Sequence__fini(&msg->clamp_claw);
  // clamp_claw_state
  // structure_state
  rosidl_runtime_c__uint8__Sequence__fini(&msg->structure_state);
}

bool
rm_interfaces__msg__ArmState__are_equal(const rm_interfaces__msg__ArmState * lhs, const rm_interfaces__msg__ArmState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // joint1
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->joint1), &(rhs->joint1)))
  {
    return false;
  }
  // joint2
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->joint2), &(rhs->joint2)))
  {
    return false;
  }
  // joint3
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->joint3), &(rhs->joint3)))
  {
    return false;
  }
  // joint4
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->joint4), &(rhs->joint4)))
  {
    return false;
  }
  // joint5
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->joint5), &(rhs->joint5)))
  {
    return false;
  }
  // joint6
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->joint6), &(rhs->joint6)))
  {
    return false;
  }
  // image
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->image), &(rhs->image)))
  {
    return false;
  }
  // image_state
  if (lhs->image_state != rhs->image_state) {
    return false;
  }
  // pump_state
  if (lhs->pump_state != rhs->pump_state) {
    return false;
  }
  // clamp_claw
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->clamp_claw), &(rhs->clamp_claw)))
  {
    return false;
  }
  // clamp_claw_state
  if (lhs->clamp_claw_state != rhs->clamp_claw_state) {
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
rm_interfaces__msg__ArmState__copy(
  const rm_interfaces__msg__ArmState * input,
  rm_interfaces__msg__ArmState * output)
{
  if (!input || !output) {
    return false;
  }
  // joint1
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->joint1), &(output->joint1)))
  {
    return false;
  }
  // joint2
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->joint2), &(output->joint2)))
  {
    return false;
  }
  // joint3
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->joint3), &(output->joint3)))
  {
    return false;
  }
  // joint4
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->joint4), &(output->joint4)))
  {
    return false;
  }
  // joint5
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->joint5), &(output->joint5)))
  {
    return false;
  }
  // joint6
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->joint6), &(output->joint6)))
  {
    return false;
  }
  // image
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->image), &(output->image)))
  {
    return false;
  }
  // image_state
  output->image_state = input->image_state;
  // pump_state
  output->pump_state = input->pump_state;
  // clamp_claw
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->clamp_claw), &(output->clamp_claw)))
  {
    return false;
  }
  // clamp_claw_state
  output->clamp_claw_state = input->clamp_claw_state;
  // structure_state
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->structure_state), &(output->structure_state)))
  {
    return false;
  }
  return true;
}

rm_interfaces__msg__ArmState *
rm_interfaces__msg__ArmState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__ArmState * msg = (rm_interfaces__msg__ArmState *)allocator.allocate(sizeof(rm_interfaces__msg__ArmState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rm_interfaces__msg__ArmState));
  bool success = rm_interfaces__msg__ArmState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rm_interfaces__msg__ArmState__destroy(rm_interfaces__msg__ArmState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rm_interfaces__msg__ArmState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rm_interfaces__msg__ArmState__Sequence__init(rm_interfaces__msg__ArmState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__ArmState * data = NULL;

  if (size) {
    data = (rm_interfaces__msg__ArmState *)allocator.zero_allocate(size, sizeof(rm_interfaces__msg__ArmState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rm_interfaces__msg__ArmState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rm_interfaces__msg__ArmState__fini(&data[i - 1]);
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
rm_interfaces__msg__ArmState__Sequence__fini(rm_interfaces__msg__ArmState__Sequence * array)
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
      rm_interfaces__msg__ArmState__fini(&array->data[i]);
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

rm_interfaces__msg__ArmState__Sequence *
rm_interfaces__msg__ArmState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__ArmState__Sequence * array = (rm_interfaces__msg__ArmState__Sequence *)allocator.allocate(sizeof(rm_interfaces__msg__ArmState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rm_interfaces__msg__ArmState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rm_interfaces__msg__ArmState__Sequence__destroy(rm_interfaces__msg__ArmState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rm_interfaces__msg__ArmState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rm_interfaces__msg__ArmState__Sequence__are_equal(const rm_interfaces__msg__ArmState__Sequence * lhs, const rm_interfaces__msg__ArmState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rm_interfaces__msg__ArmState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rm_interfaces__msg__ArmState__Sequence__copy(
  const rm_interfaces__msg__ArmState__Sequence * input,
  rm_interfaces__msg__ArmState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rm_interfaces__msg__ArmState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rm_interfaces__msg__ArmState * data =
      (rm_interfaces__msg__ArmState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rm_interfaces__msg__ArmState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rm_interfaces__msg__ArmState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rm_interfaces__msg__ArmState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
