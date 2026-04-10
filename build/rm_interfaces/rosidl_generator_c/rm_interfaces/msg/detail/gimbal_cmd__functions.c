// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rm_interfaces:msg/GimbalCmd.idl
// generated code does not contain a copyright notice
#include "rm_interfaces/msg/detail/gimbal_cmd__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `damiao_pitch`
// Member `damiao_yaw`
// Member `damiao_roll`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
rm_interfaces__msg__GimbalCmd__init(rm_interfaces__msg__GimbalCmd * msg)
{
  if (!msg) {
    return false;
  }
  // pitch
  // roll
  // yaw
  // fire_right_frist
  // fire_left_frist
  // fire_up_frist
  // fire_right_second
  // fire_left_second
  // fire_up_second
  // image_lift
  // image_lift_state
  // damiao_pitch
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->damiao_pitch, 0)) {
    rm_interfaces__msg__GimbalCmd__fini(msg);
    return false;
  }
  // damiao_yaw
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->damiao_yaw, 0)) {
    rm_interfaces__msg__GimbalCmd__fini(msg);
    return false;
  }
  // damiao_roll
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->damiao_roll, 0)) {
    rm_interfaces__msg__GimbalCmd__fini(msg);
    return false;
  }
  // nuc_alive
  return true;
}

void
rm_interfaces__msg__GimbalCmd__fini(rm_interfaces__msg__GimbalCmd * msg)
{
  if (!msg) {
    return;
  }
  // pitch
  // roll
  // yaw
  // fire_right_frist
  // fire_left_frist
  // fire_up_frist
  // fire_right_second
  // fire_left_second
  // fire_up_second
  // image_lift
  // image_lift_state
  // damiao_pitch
  rosidl_runtime_c__uint8__Sequence__fini(&msg->damiao_pitch);
  // damiao_yaw
  rosidl_runtime_c__uint8__Sequence__fini(&msg->damiao_yaw);
  // damiao_roll
  rosidl_runtime_c__uint8__Sequence__fini(&msg->damiao_roll);
  // nuc_alive
}

bool
rm_interfaces__msg__GimbalCmd__are_equal(const rm_interfaces__msg__GimbalCmd * lhs, const rm_interfaces__msg__GimbalCmd * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // pitch
  if (lhs->pitch != rhs->pitch) {
    return false;
  }
  // roll
  if (lhs->roll != rhs->roll) {
    return false;
  }
  // yaw
  if (lhs->yaw != rhs->yaw) {
    return false;
  }
  // fire_right_frist
  if (lhs->fire_right_frist != rhs->fire_right_frist) {
    return false;
  }
  // fire_left_frist
  if (lhs->fire_left_frist != rhs->fire_left_frist) {
    return false;
  }
  // fire_up_frist
  if (lhs->fire_up_frist != rhs->fire_up_frist) {
    return false;
  }
  // fire_right_second
  if (lhs->fire_right_second != rhs->fire_right_second) {
    return false;
  }
  // fire_left_second
  if (lhs->fire_left_second != rhs->fire_left_second) {
    return false;
  }
  // fire_up_second
  if (lhs->fire_up_second != rhs->fire_up_second) {
    return false;
  }
  // image_lift
  if (lhs->image_lift != rhs->image_lift) {
    return false;
  }
  // image_lift_state
  if (lhs->image_lift_state != rhs->image_lift_state) {
    return false;
  }
  // damiao_pitch
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->damiao_pitch), &(rhs->damiao_pitch)))
  {
    return false;
  }
  // damiao_yaw
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->damiao_yaw), &(rhs->damiao_yaw)))
  {
    return false;
  }
  // damiao_roll
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->damiao_roll), &(rhs->damiao_roll)))
  {
    return false;
  }
  // nuc_alive
  if (lhs->nuc_alive != rhs->nuc_alive) {
    return false;
  }
  return true;
}

bool
rm_interfaces__msg__GimbalCmd__copy(
  const rm_interfaces__msg__GimbalCmd * input,
  rm_interfaces__msg__GimbalCmd * output)
{
  if (!input || !output) {
    return false;
  }
  // pitch
  output->pitch = input->pitch;
  // roll
  output->roll = input->roll;
  // yaw
  output->yaw = input->yaw;
  // fire_right_frist
  output->fire_right_frist = input->fire_right_frist;
  // fire_left_frist
  output->fire_left_frist = input->fire_left_frist;
  // fire_up_frist
  output->fire_up_frist = input->fire_up_frist;
  // fire_right_second
  output->fire_right_second = input->fire_right_second;
  // fire_left_second
  output->fire_left_second = input->fire_left_second;
  // fire_up_second
  output->fire_up_second = input->fire_up_second;
  // image_lift
  output->image_lift = input->image_lift;
  // image_lift_state
  output->image_lift_state = input->image_lift_state;
  // damiao_pitch
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->damiao_pitch), &(output->damiao_pitch)))
  {
    return false;
  }
  // damiao_yaw
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->damiao_yaw), &(output->damiao_yaw)))
  {
    return false;
  }
  // damiao_roll
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->damiao_roll), &(output->damiao_roll)))
  {
    return false;
  }
  // nuc_alive
  output->nuc_alive = input->nuc_alive;
  return true;
}

rm_interfaces__msg__GimbalCmd *
rm_interfaces__msg__GimbalCmd__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__GimbalCmd * msg = (rm_interfaces__msg__GimbalCmd *)allocator.allocate(sizeof(rm_interfaces__msg__GimbalCmd), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rm_interfaces__msg__GimbalCmd));
  bool success = rm_interfaces__msg__GimbalCmd__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rm_interfaces__msg__GimbalCmd__destroy(rm_interfaces__msg__GimbalCmd * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rm_interfaces__msg__GimbalCmd__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rm_interfaces__msg__GimbalCmd__Sequence__init(rm_interfaces__msg__GimbalCmd__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__GimbalCmd * data = NULL;

  if (size) {
    data = (rm_interfaces__msg__GimbalCmd *)allocator.zero_allocate(size, sizeof(rm_interfaces__msg__GimbalCmd), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rm_interfaces__msg__GimbalCmd__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rm_interfaces__msg__GimbalCmd__fini(&data[i - 1]);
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
rm_interfaces__msg__GimbalCmd__Sequence__fini(rm_interfaces__msg__GimbalCmd__Sequence * array)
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
      rm_interfaces__msg__GimbalCmd__fini(&array->data[i]);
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

rm_interfaces__msg__GimbalCmd__Sequence *
rm_interfaces__msg__GimbalCmd__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__GimbalCmd__Sequence * array = (rm_interfaces__msg__GimbalCmd__Sequence *)allocator.allocate(sizeof(rm_interfaces__msg__GimbalCmd__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rm_interfaces__msg__GimbalCmd__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rm_interfaces__msg__GimbalCmd__Sequence__destroy(rm_interfaces__msg__GimbalCmd__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rm_interfaces__msg__GimbalCmd__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rm_interfaces__msg__GimbalCmd__Sequence__are_equal(const rm_interfaces__msg__GimbalCmd__Sequence * lhs, const rm_interfaces__msg__GimbalCmd__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rm_interfaces__msg__GimbalCmd__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rm_interfaces__msg__GimbalCmd__Sequence__copy(
  const rm_interfaces__msg__GimbalCmd__Sequence * input,
  rm_interfaces__msg__GimbalCmd__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rm_interfaces__msg__GimbalCmd);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rm_interfaces__msg__GimbalCmd * data =
      (rm_interfaces__msg__GimbalCmd *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rm_interfaces__msg__GimbalCmd__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rm_interfaces__msg__GimbalCmd__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rm_interfaces__msg__GimbalCmd__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
