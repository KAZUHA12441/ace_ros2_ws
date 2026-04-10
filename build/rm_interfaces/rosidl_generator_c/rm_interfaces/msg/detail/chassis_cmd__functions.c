// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rm_interfaces:msg/ChassisCmd.idl
// generated code does not contain a copyright notice
#include "rm_interfaces/msg/detail/chassis_cmd__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `damiao_motor_rd`
// Member `damiao_motor_rf`
// Member `damiao_motor_ld`
// Member `damiao_motor_lf`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
rm_interfaces__msg__ChassisCmd__init(rm_interfaces__msg__ChassisCmd * msg)
{
  if (!msg) {
    return false;
  }
  // damiao_motor_rd
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->damiao_motor_rd, 0)) {
    rm_interfaces__msg__ChassisCmd__fini(msg);
    return false;
  }
  // damiao_motor_rf
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->damiao_motor_rf, 0)) {
    rm_interfaces__msg__ChassisCmd__fini(msg);
    return false;
  }
  // damiao_motor_ld
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->damiao_motor_ld, 0)) {
    rm_interfaces__msg__ChassisCmd__fini(msg);
    return false;
  }
  // damiao_motor_lf
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->damiao_motor_lf, 0)) {
    rm_interfaces__msg__ChassisCmd__fini(msg);
    return false;
  }
  // wheel_current_rd
  // wheel_current_ld
  // wheel_current_rf
  // wheel_current_lf
  // nuc_alive
  return true;
}

void
rm_interfaces__msg__ChassisCmd__fini(rm_interfaces__msg__ChassisCmd * msg)
{
  if (!msg) {
    return;
  }
  // damiao_motor_rd
  rosidl_runtime_c__uint8__Sequence__fini(&msg->damiao_motor_rd);
  // damiao_motor_rf
  rosidl_runtime_c__uint8__Sequence__fini(&msg->damiao_motor_rf);
  // damiao_motor_ld
  rosidl_runtime_c__uint8__Sequence__fini(&msg->damiao_motor_ld);
  // damiao_motor_lf
  rosidl_runtime_c__uint8__Sequence__fini(&msg->damiao_motor_lf);
  // wheel_current_rd
  // wheel_current_ld
  // wheel_current_rf
  // wheel_current_lf
  // nuc_alive
}

bool
rm_interfaces__msg__ChassisCmd__are_equal(const rm_interfaces__msg__ChassisCmd * lhs, const rm_interfaces__msg__ChassisCmd * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // damiao_motor_rd
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->damiao_motor_rd), &(rhs->damiao_motor_rd)))
  {
    return false;
  }
  // damiao_motor_rf
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->damiao_motor_rf), &(rhs->damiao_motor_rf)))
  {
    return false;
  }
  // damiao_motor_ld
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->damiao_motor_ld), &(rhs->damiao_motor_ld)))
  {
    return false;
  }
  // damiao_motor_lf
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->damiao_motor_lf), &(rhs->damiao_motor_lf)))
  {
    return false;
  }
  // wheel_current_rd
  if (lhs->wheel_current_rd != rhs->wheel_current_rd) {
    return false;
  }
  // wheel_current_ld
  if (lhs->wheel_current_ld != rhs->wheel_current_ld) {
    return false;
  }
  // wheel_current_rf
  if (lhs->wheel_current_rf != rhs->wheel_current_rf) {
    return false;
  }
  // wheel_current_lf
  if (lhs->wheel_current_lf != rhs->wheel_current_lf) {
    return false;
  }
  // nuc_alive
  if (lhs->nuc_alive != rhs->nuc_alive) {
    return false;
  }
  return true;
}

bool
rm_interfaces__msg__ChassisCmd__copy(
  const rm_interfaces__msg__ChassisCmd * input,
  rm_interfaces__msg__ChassisCmd * output)
{
  if (!input || !output) {
    return false;
  }
  // damiao_motor_rd
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->damiao_motor_rd), &(output->damiao_motor_rd)))
  {
    return false;
  }
  // damiao_motor_rf
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->damiao_motor_rf), &(output->damiao_motor_rf)))
  {
    return false;
  }
  // damiao_motor_ld
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->damiao_motor_ld), &(output->damiao_motor_ld)))
  {
    return false;
  }
  // damiao_motor_lf
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->damiao_motor_lf), &(output->damiao_motor_lf)))
  {
    return false;
  }
  // wheel_current_rd
  output->wheel_current_rd = input->wheel_current_rd;
  // wheel_current_ld
  output->wheel_current_ld = input->wheel_current_ld;
  // wheel_current_rf
  output->wheel_current_rf = input->wheel_current_rf;
  // wheel_current_lf
  output->wheel_current_lf = input->wheel_current_lf;
  // nuc_alive
  output->nuc_alive = input->nuc_alive;
  return true;
}

rm_interfaces__msg__ChassisCmd *
rm_interfaces__msg__ChassisCmd__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__ChassisCmd * msg = (rm_interfaces__msg__ChassisCmd *)allocator.allocate(sizeof(rm_interfaces__msg__ChassisCmd), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rm_interfaces__msg__ChassisCmd));
  bool success = rm_interfaces__msg__ChassisCmd__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rm_interfaces__msg__ChassisCmd__destroy(rm_interfaces__msg__ChassisCmd * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rm_interfaces__msg__ChassisCmd__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rm_interfaces__msg__ChassisCmd__Sequence__init(rm_interfaces__msg__ChassisCmd__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__ChassisCmd * data = NULL;

  if (size) {
    data = (rm_interfaces__msg__ChassisCmd *)allocator.zero_allocate(size, sizeof(rm_interfaces__msg__ChassisCmd), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rm_interfaces__msg__ChassisCmd__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rm_interfaces__msg__ChassisCmd__fini(&data[i - 1]);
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
rm_interfaces__msg__ChassisCmd__Sequence__fini(rm_interfaces__msg__ChassisCmd__Sequence * array)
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
      rm_interfaces__msg__ChassisCmd__fini(&array->data[i]);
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

rm_interfaces__msg__ChassisCmd__Sequence *
rm_interfaces__msg__ChassisCmd__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__ChassisCmd__Sequence * array = (rm_interfaces__msg__ChassisCmd__Sequence *)allocator.allocate(sizeof(rm_interfaces__msg__ChassisCmd__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rm_interfaces__msg__ChassisCmd__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rm_interfaces__msg__ChassisCmd__Sequence__destroy(rm_interfaces__msg__ChassisCmd__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rm_interfaces__msg__ChassisCmd__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rm_interfaces__msg__ChassisCmd__Sequence__are_equal(const rm_interfaces__msg__ChassisCmd__Sequence * lhs, const rm_interfaces__msg__ChassisCmd__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rm_interfaces__msg__ChassisCmd__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rm_interfaces__msg__ChassisCmd__Sequence__copy(
  const rm_interfaces__msg__ChassisCmd__Sequence * input,
  rm_interfaces__msg__ChassisCmd__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rm_interfaces__msg__ChassisCmd);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rm_interfaces__msg__ChassisCmd * data =
      (rm_interfaces__msg__ChassisCmd *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rm_interfaces__msg__ChassisCmd__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rm_interfaces__msg__ChassisCmd__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rm_interfaces__msg__ChassisCmd__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
