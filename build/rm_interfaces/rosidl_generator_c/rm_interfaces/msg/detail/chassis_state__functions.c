// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rm_interfaces:msg/ChassisState.idl
// generated code does not contain a copyright notice
#include "rm_interfaces/msg/detail/chassis_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `wheel_rd`
// Member `wheel_rf`
// Member `wheel_lf`
// Member `wheel_ld`
// Member `steer_rd`
// Member `steer_rf`
// Member `steer_lf`
// Member `steer_ld`
// Member `steer_rd_d`
// Member `steer_rf_d`
// Member `steer_ld_d`
// Member `steer_lf_d`
// Member `structure_state`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
rm_interfaces__msg__ChassisState__init(rm_interfaces__msg__ChassisState * msg)
{
  if (!msg) {
    return false;
  }
  // wheel_rd
  if (!rosidl_runtime_c__int16__Sequence__init(&msg->wheel_rd, 0)) {
    rm_interfaces__msg__ChassisState__fini(msg);
    return false;
  }
  // wheel_rf
  if (!rosidl_runtime_c__int16__Sequence__init(&msg->wheel_rf, 0)) {
    rm_interfaces__msg__ChassisState__fini(msg);
    return false;
  }
  // wheel_lf
  if (!rosidl_runtime_c__int16__Sequence__init(&msg->wheel_lf, 0)) {
    rm_interfaces__msg__ChassisState__fini(msg);
    return false;
  }
  // wheel_ld
  if (!rosidl_runtime_c__int16__Sequence__init(&msg->wheel_ld, 0)) {
    rm_interfaces__msg__ChassisState__fini(msg);
    return false;
  }
  // steer_rd
  if (!rosidl_runtime_c__int16__Sequence__init(&msg->steer_rd, 0)) {
    rm_interfaces__msg__ChassisState__fini(msg);
    return false;
  }
  // steer_rf
  if (!rosidl_runtime_c__int16__Sequence__init(&msg->steer_rf, 0)) {
    rm_interfaces__msg__ChassisState__fini(msg);
    return false;
  }
  // steer_lf
  if (!rosidl_runtime_c__int16__Sequence__init(&msg->steer_lf, 0)) {
    rm_interfaces__msg__ChassisState__fini(msg);
    return false;
  }
  // steer_ld
  if (!rosidl_runtime_c__int16__Sequence__init(&msg->steer_ld, 0)) {
    rm_interfaces__msg__ChassisState__fini(msg);
    return false;
  }
  // steer_rd_d
  if (!rosidl_runtime_c__float__Sequence__init(&msg->steer_rd_d, 0)) {
    rm_interfaces__msg__ChassisState__fini(msg);
    return false;
  }
  // steer_rf_d
  if (!rosidl_runtime_c__float__Sequence__init(&msg->steer_rf_d, 0)) {
    rm_interfaces__msg__ChassisState__fini(msg);
    return false;
  }
  // steer_ld_d
  if (!rosidl_runtime_c__float__Sequence__init(&msg->steer_ld_d, 0)) {
    rm_interfaces__msg__ChassisState__fini(msg);
    return false;
  }
  // steer_lf_d
  if (!rosidl_runtime_c__float__Sequence__init(&msg->steer_lf_d, 0)) {
    rm_interfaces__msg__ChassisState__fini(msg);
    return false;
  }
  // structure_state
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->structure_state, 0)) {
    rm_interfaces__msg__ChassisState__fini(msg);
    return false;
  }
  return true;
}

void
rm_interfaces__msg__ChassisState__fini(rm_interfaces__msg__ChassisState * msg)
{
  if (!msg) {
    return;
  }
  // wheel_rd
  rosidl_runtime_c__int16__Sequence__fini(&msg->wheel_rd);
  // wheel_rf
  rosidl_runtime_c__int16__Sequence__fini(&msg->wheel_rf);
  // wheel_lf
  rosidl_runtime_c__int16__Sequence__fini(&msg->wheel_lf);
  // wheel_ld
  rosidl_runtime_c__int16__Sequence__fini(&msg->wheel_ld);
  // steer_rd
  rosidl_runtime_c__int16__Sequence__fini(&msg->steer_rd);
  // steer_rf
  rosidl_runtime_c__int16__Sequence__fini(&msg->steer_rf);
  // steer_lf
  rosidl_runtime_c__int16__Sequence__fini(&msg->steer_lf);
  // steer_ld
  rosidl_runtime_c__int16__Sequence__fini(&msg->steer_ld);
  // steer_rd_d
  rosidl_runtime_c__float__Sequence__fini(&msg->steer_rd_d);
  // steer_rf_d
  rosidl_runtime_c__float__Sequence__fini(&msg->steer_rf_d);
  // steer_ld_d
  rosidl_runtime_c__float__Sequence__fini(&msg->steer_ld_d);
  // steer_lf_d
  rosidl_runtime_c__float__Sequence__fini(&msg->steer_lf_d);
  // structure_state
  rosidl_runtime_c__uint8__Sequence__fini(&msg->structure_state);
}

bool
rm_interfaces__msg__ChassisState__are_equal(const rm_interfaces__msg__ChassisState * lhs, const rm_interfaces__msg__ChassisState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // wheel_rd
  if (!rosidl_runtime_c__int16__Sequence__are_equal(
      &(lhs->wheel_rd), &(rhs->wheel_rd)))
  {
    return false;
  }
  // wheel_rf
  if (!rosidl_runtime_c__int16__Sequence__are_equal(
      &(lhs->wheel_rf), &(rhs->wheel_rf)))
  {
    return false;
  }
  // wheel_lf
  if (!rosidl_runtime_c__int16__Sequence__are_equal(
      &(lhs->wheel_lf), &(rhs->wheel_lf)))
  {
    return false;
  }
  // wheel_ld
  if (!rosidl_runtime_c__int16__Sequence__are_equal(
      &(lhs->wheel_ld), &(rhs->wheel_ld)))
  {
    return false;
  }
  // steer_rd
  if (!rosidl_runtime_c__int16__Sequence__are_equal(
      &(lhs->steer_rd), &(rhs->steer_rd)))
  {
    return false;
  }
  // steer_rf
  if (!rosidl_runtime_c__int16__Sequence__are_equal(
      &(lhs->steer_rf), &(rhs->steer_rf)))
  {
    return false;
  }
  // steer_lf
  if (!rosidl_runtime_c__int16__Sequence__are_equal(
      &(lhs->steer_lf), &(rhs->steer_lf)))
  {
    return false;
  }
  // steer_ld
  if (!rosidl_runtime_c__int16__Sequence__are_equal(
      &(lhs->steer_ld), &(rhs->steer_ld)))
  {
    return false;
  }
  // steer_rd_d
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->steer_rd_d), &(rhs->steer_rd_d)))
  {
    return false;
  }
  // steer_rf_d
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->steer_rf_d), &(rhs->steer_rf_d)))
  {
    return false;
  }
  // steer_ld_d
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->steer_ld_d), &(rhs->steer_ld_d)))
  {
    return false;
  }
  // steer_lf_d
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->steer_lf_d), &(rhs->steer_lf_d)))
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
rm_interfaces__msg__ChassisState__copy(
  const rm_interfaces__msg__ChassisState * input,
  rm_interfaces__msg__ChassisState * output)
{
  if (!input || !output) {
    return false;
  }
  // wheel_rd
  if (!rosidl_runtime_c__int16__Sequence__copy(
      &(input->wheel_rd), &(output->wheel_rd)))
  {
    return false;
  }
  // wheel_rf
  if (!rosidl_runtime_c__int16__Sequence__copy(
      &(input->wheel_rf), &(output->wheel_rf)))
  {
    return false;
  }
  // wheel_lf
  if (!rosidl_runtime_c__int16__Sequence__copy(
      &(input->wheel_lf), &(output->wheel_lf)))
  {
    return false;
  }
  // wheel_ld
  if (!rosidl_runtime_c__int16__Sequence__copy(
      &(input->wheel_ld), &(output->wheel_ld)))
  {
    return false;
  }
  // steer_rd
  if (!rosidl_runtime_c__int16__Sequence__copy(
      &(input->steer_rd), &(output->steer_rd)))
  {
    return false;
  }
  // steer_rf
  if (!rosidl_runtime_c__int16__Sequence__copy(
      &(input->steer_rf), &(output->steer_rf)))
  {
    return false;
  }
  // steer_lf
  if (!rosidl_runtime_c__int16__Sequence__copy(
      &(input->steer_lf), &(output->steer_lf)))
  {
    return false;
  }
  // steer_ld
  if (!rosidl_runtime_c__int16__Sequence__copy(
      &(input->steer_ld), &(output->steer_ld)))
  {
    return false;
  }
  // steer_rd_d
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->steer_rd_d), &(output->steer_rd_d)))
  {
    return false;
  }
  // steer_rf_d
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->steer_rf_d), &(output->steer_rf_d)))
  {
    return false;
  }
  // steer_ld_d
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->steer_ld_d), &(output->steer_ld_d)))
  {
    return false;
  }
  // steer_lf_d
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->steer_lf_d), &(output->steer_lf_d)))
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

rm_interfaces__msg__ChassisState *
rm_interfaces__msg__ChassisState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__ChassisState * msg = (rm_interfaces__msg__ChassisState *)allocator.allocate(sizeof(rm_interfaces__msg__ChassisState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rm_interfaces__msg__ChassisState));
  bool success = rm_interfaces__msg__ChassisState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rm_interfaces__msg__ChassisState__destroy(rm_interfaces__msg__ChassisState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rm_interfaces__msg__ChassisState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rm_interfaces__msg__ChassisState__Sequence__init(rm_interfaces__msg__ChassisState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__ChassisState * data = NULL;

  if (size) {
    data = (rm_interfaces__msg__ChassisState *)allocator.zero_allocate(size, sizeof(rm_interfaces__msg__ChassisState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rm_interfaces__msg__ChassisState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rm_interfaces__msg__ChassisState__fini(&data[i - 1]);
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
rm_interfaces__msg__ChassisState__Sequence__fini(rm_interfaces__msg__ChassisState__Sequence * array)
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
      rm_interfaces__msg__ChassisState__fini(&array->data[i]);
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

rm_interfaces__msg__ChassisState__Sequence *
rm_interfaces__msg__ChassisState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__ChassisState__Sequence * array = (rm_interfaces__msg__ChassisState__Sequence *)allocator.allocate(sizeof(rm_interfaces__msg__ChassisState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rm_interfaces__msg__ChassisState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rm_interfaces__msg__ChassisState__Sequence__destroy(rm_interfaces__msg__ChassisState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rm_interfaces__msg__ChassisState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rm_interfaces__msg__ChassisState__Sequence__are_equal(const rm_interfaces__msg__ChassisState__Sequence * lhs, const rm_interfaces__msg__ChassisState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rm_interfaces__msg__ChassisState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rm_interfaces__msg__ChassisState__Sequence__copy(
  const rm_interfaces__msg__ChassisState__Sequence * input,
  rm_interfaces__msg__ChassisState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rm_interfaces__msg__ChassisState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rm_interfaces__msg__ChassisState * data =
      (rm_interfaces__msg__ChassisState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rm_interfaces__msg__ChassisState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rm_interfaces__msg__ChassisState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rm_interfaces__msg__ChassisState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
