// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rm_interfaces:msg/MasterChassisCmd.idl
// generated code does not contain a copyright notice
#include "rm_interfaces/msg/detail/master_chassis_cmd__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
rm_interfaces__msg__MasterChassisCmd__init(rm_interfaces__msg__MasterChassisCmd * msg)
{
  if (!msg) {
    return false;
  }
  // x_set
  // y_set
  // yaw_set
  // state
  return true;
}

void
rm_interfaces__msg__MasterChassisCmd__fini(rm_interfaces__msg__MasterChassisCmd * msg)
{
  if (!msg) {
    return;
  }
  // x_set
  // y_set
  // yaw_set
  // state
}

bool
rm_interfaces__msg__MasterChassisCmd__are_equal(const rm_interfaces__msg__MasterChassisCmd * lhs, const rm_interfaces__msg__MasterChassisCmd * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // x_set
  if (lhs->x_set != rhs->x_set) {
    return false;
  }
  // y_set
  if (lhs->y_set != rhs->y_set) {
    return false;
  }
  // yaw_set
  if (lhs->yaw_set != rhs->yaw_set) {
    return false;
  }
  // state
  if (lhs->state != rhs->state) {
    return false;
  }
  return true;
}

bool
rm_interfaces__msg__MasterChassisCmd__copy(
  const rm_interfaces__msg__MasterChassisCmd * input,
  rm_interfaces__msg__MasterChassisCmd * output)
{
  if (!input || !output) {
    return false;
  }
  // x_set
  output->x_set = input->x_set;
  // y_set
  output->y_set = input->y_set;
  // yaw_set
  output->yaw_set = input->yaw_set;
  // state
  output->state = input->state;
  return true;
}

rm_interfaces__msg__MasterChassisCmd *
rm_interfaces__msg__MasterChassisCmd__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__MasterChassisCmd * msg = (rm_interfaces__msg__MasterChassisCmd *)allocator.allocate(sizeof(rm_interfaces__msg__MasterChassisCmd), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rm_interfaces__msg__MasterChassisCmd));
  bool success = rm_interfaces__msg__MasterChassisCmd__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rm_interfaces__msg__MasterChassisCmd__destroy(rm_interfaces__msg__MasterChassisCmd * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rm_interfaces__msg__MasterChassisCmd__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rm_interfaces__msg__MasterChassisCmd__Sequence__init(rm_interfaces__msg__MasterChassisCmd__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__MasterChassisCmd * data = NULL;

  if (size) {
    data = (rm_interfaces__msg__MasterChassisCmd *)allocator.zero_allocate(size, sizeof(rm_interfaces__msg__MasterChassisCmd), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rm_interfaces__msg__MasterChassisCmd__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rm_interfaces__msg__MasterChassisCmd__fini(&data[i - 1]);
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
rm_interfaces__msg__MasterChassisCmd__Sequence__fini(rm_interfaces__msg__MasterChassisCmd__Sequence * array)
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
      rm_interfaces__msg__MasterChassisCmd__fini(&array->data[i]);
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

rm_interfaces__msg__MasterChassisCmd__Sequence *
rm_interfaces__msg__MasterChassisCmd__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__MasterChassisCmd__Sequence * array = (rm_interfaces__msg__MasterChassisCmd__Sequence *)allocator.allocate(sizeof(rm_interfaces__msg__MasterChassisCmd__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rm_interfaces__msg__MasterChassisCmd__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rm_interfaces__msg__MasterChassisCmd__Sequence__destroy(rm_interfaces__msg__MasterChassisCmd__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rm_interfaces__msg__MasterChassisCmd__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rm_interfaces__msg__MasterChassisCmd__Sequence__are_equal(const rm_interfaces__msg__MasterChassisCmd__Sequence * lhs, const rm_interfaces__msg__MasterChassisCmd__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rm_interfaces__msg__MasterChassisCmd__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rm_interfaces__msg__MasterChassisCmd__Sequence__copy(
  const rm_interfaces__msg__MasterChassisCmd__Sequence * input,
  rm_interfaces__msg__MasterChassisCmd__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rm_interfaces__msg__MasterChassisCmd);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rm_interfaces__msg__MasterChassisCmd * data =
      (rm_interfaces__msg__MasterChassisCmd *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rm_interfaces__msg__MasterChassisCmd__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rm_interfaces__msg__MasterChassisCmd__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rm_interfaces__msg__MasterChassisCmd__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
