// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rm_interfaces:msg/ChassisSolve.idl
// generated code does not contain a copyright notice
#include "rm_interfaces/msg/detail/chassis_solve__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
rm_interfaces__msg__ChassisSolve__init(rm_interfaces__msg__ChassisSolve * msg)
{
  if (!msg) {
    return false;
  }
  // rd
  // rf
  // ld
  // lf
  // steer_rd
  // steer_rf
  // steer_lf
  // steer_ld
  return true;
}

void
rm_interfaces__msg__ChassisSolve__fini(rm_interfaces__msg__ChassisSolve * msg)
{
  if (!msg) {
    return;
  }
  // rd
  // rf
  // ld
  // lf
  // steer_rd
  // steer_rf
  // steer_lf
  // steer_ld
}

bool
rm_interfaces__msg__ChassisSolve__are_equal(const rm_interfaces__msg__ChassisSolve * lhs, const rm_interfaces__msg__ChassisSolve * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // rd
  if (lhs->rd != rhs->rd) {
    return false;
  }
  // rf
  if (lhs->rf != rhs->rf) {
    return false;
  }
  // ld
  if (lhs->ld != rhs->ld) {
    return false;
  }
  // lf
  if (lhs->lf != rhs->lf) {
    return false;
  }
  // steer_rd
  if (lhs->steer_rd != rhs->steer_rd) {
    return false;
  }
  // steer_rf
  if (lhs->steer_rf != rhs->steer_rf) {
    return false;
  }
  // steer_lf
  if (lhs->steer_lf != rhs->steer_lf) {
    return false;
  }
  // steer_ld
  if (lhs->steer_ld != rhs->steer_ld) {
    return false;
  }
  return true;
}

bool
rm_interfaces__msg__ChassisSolve__copy(
  const rm_interfaces__msg__ChassisSolve * input,
  rm_interfaces__msg__ChassisSolve * output)
{
  if (!input || !output) {
    return false;
  }
  // rd
  output->rd = input->rd;
  // rf
  output->rf = input->rf;
  // ld
  output->ld = input->ld;
  // lf
  output->lf = input->lf;
  // steer_rd
  output->steer_rd = input->steer_rd;
  // steer_rf
  output->steer_rf = input->steer_rf;
  // steer_lf
  output->steer_lf = input->steer_lf;
  // steer_ld
  output->steer_ld = input->steer_ld;
  return true;
}

rm_interfaces__msg__ChassisSolve *
rm_interfaces__msg__ChassisSolve__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__ChassisSolve * msg = (rm_interfaces__msg__ChassisSolve *)allocator.allocate(sizeof(rm_interfaces__msg__ChassisSolve), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rm_interfaces__msg__ChassisSolve));
  bool success = rm_interfaces__msg__ChassisSolve__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rm_interfaces__msg__ChassisSolve__destroy(rm_interfaces__msg__ChassisSolve * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rm_interfaces__msg__ChassisSolve__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rm_interfaces__msg__ChassisSolve__Sequence__init(rm_interfaces__msg__ChassisSolve__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__ChassisSolve * data = NULL;

  if (size) {
    data = (rm_interfaces__msg__ChassisSolve *)allocator.zero_allocate(size, sizeof(rm_interfaces__msg__ChassisSolve), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rm_interfaces__msg__ChassisSolve__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rm_interfaces__msg__ChassisSolve__fini(&data[i - 1]);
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
rm_interfaces__msg__ChassisSolve__Sequence__fini(rm_interfaces__msg__ChassisSolve__Sequence * array)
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
      rm_interfaces__msg__ChassisSolve__fini(&array->data[i]);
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

rm_interfaces__msg__ChassisSolve__Sequence *
rm_interfaces__msg__ChassisSolve__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__ChassisSolve__Sequence * array = (rm_interfaces__msg__ChassisSolve__Sequence *)allocator.allocate(sizeof(rm_interfaces__msg__ChassisSolve__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rm_interfaces__msg__ChassisSolve__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rm_interfaces__msg__ChassisSolve__Sequence__destroy(rm_interfaces__msg__ChassisSolve__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rm_interfaces__msg__ChassisSolve__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rm_interfaces__msg__ChassisSolve__Sequence__are_equal(const rm_interfaces__msg__ChassisSolve__Sequence * lhs, const rm_interfaces__msg__ChassisSolve__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rm_interfaces__msg__ChassisSolve__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rm_interfaces__msg__ChassisSolve__Sequence__copy(
  const rm_interfaces__msg__ChassisSolve__Sequence * input,
  rm_interfaces__msg__ChassisSolve__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rm_interfaces__msg__ChassisSolve);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rm_interfaces__msg__ChassisSolve * data =
      (rm_interfaces__msg__ChassisSolve *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rm_interfaces__msg__ChassisSolve__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rm_interfaces__msg__ChassisSolve__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rm_interfaces__msg__ChassisSolve__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
