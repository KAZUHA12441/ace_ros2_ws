// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rm_interfaces:msg/RemoteCmd.idl
// generated code does not contain a copyright notice
#include "rm_interfaces/msg/detail/remote_cmd__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
rm_interfaces__msg__RemoteCmd__init(rm_interfaces__msg__RemoteCmd * msg)
{
  if (!msg) {
    return false;
  }
  // x
  // y
  // yaw
  // pitch
  // s1
  // s2
  // retchat
  // alive
  return true;
}

void
rm_interfaces__msg__RemoteCmd__fini(rm_interfaces__msg__RemoteCmd * msg)
{
  if (!msg) {
    return;
  }
  // x
  // y
  // yaw
  // pitch
  // s1
  // s2
  // retchat
  // alive
}

bool
rm_interfaces__msg__RemoteCmd__are_equal(const rm_interfaces__msg__RemoteCmd * lhs, const rm_interfaces__msg__RemoteCmd * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // x
  if (lhs->x != rhs->x) {
    return false;
  }
  // y
  if (lhs->y != rhs->y) {
    return false;
  }
  // yaw
  if (lhs->yaw != rhs->yaw) {
    return false;
  }
  // pitch
  if (lhs->pitch != rhs->pitch) {
    return false;
  }
  // s1
  if (lhs->s1 != rhs->s1) {
    return false;
  }
  // s2
  if (lhs->s2 != rhs->s2) {
    return false;
  }
  // retchat
  if (lhs->retchat != rhs->retchat) {
    return false;
  }
  // alive
  if (lhs->alive != rhs->alive) {
    return false;
  }
  return true;
}

bool
rm_interfaces__msg__RemoteCmd__copy(
  const rm_interfaces__msg__RemoteCmd * input,
  rm_interfaces__msg__RemoteCmd * output)
{
  if (!input || !output) {
    return false;
  }
  // x
  output->x = input->x;
  // y
  output->y = input->y;
  // yaw
  output->yaw = input->yaw;
  // pitch
  output->pitch = input->pitch;
  // s1
  output->s1 = input->s1;
  // s2
  output->s2 = input->s2;
  // retchat
  output->retchat = input->retchat;
  // alive
  output->alive = input->alive;
  return true;
}

rm_interfaces__msg__RemoteCmd *
rm_interfaces__msg__RemoteCmd__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__RemoteCmd * msg = (rm_interfaces__msg__RemoteCmd *)allocator.allocate(sizeof(rm_interfaces__msg__RemoteCmd), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rm_interfaces__msg__RemoteCmd));
  bool success = rm_interfaces__msg__RemoteCmd__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rm_interfaces__msg__RemoteCmd__destroy(rm_interfaces__msg__RemoteCmd * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rm_interfaces__msg__RemoteCmd__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rm_interfaces__msg__RemoteCmd__Sequence__init(rm_interfaces__msg__RemoteCmd__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__RemoteCmd * data = NULL;

  if (size) {
    data = (rm_interfaces__msg__RemoteCmd *)allocator.zero_allocate(size, sizeof(rm_interfaces__msg__RemoteCmd), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rm_interfaces__msg__RemoteCmd__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rm_interfaces__msg__RemoteCmd__fini(&data[i - 1]);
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
rm_interfaces__msg__RemoteCmd__Sequence__fini(rm_interfaces__msg__RemoteCmd__Sequence * array)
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
      rm_interfaces__msg__RemoteCmd__fini(&array->data[i]);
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

rm_interfaces__msg__RemoteCmd__Sequence *
rm_interfaces__msg__RemoteCmd__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rm_interfaces__msg__RemoteCmd__Sequence * array = (rm_interfaces__msg__RemoteCmd__Sequence *)allocator.allocate(sizeof(rm_interfaces__msg__RemoteCmd__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rm_interfaces__msg__RemoteCmd__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rm_interfaces__msg__RemoteCmd__Sequence__destroy(rm_interfaces__msg__RemoteCmd__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rm_interfaces__msg__RemoteCmd__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rm_interfaces__msg__RemoteCmd__Sequence__are_equal(const rm_interfaces__msg__RemoteCmd__Sequence * lhs, const rm_interfaces__msg__RemoteCmd__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rm_interfaces__msg__RemoteCmd__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rm_interfaces__msg__RemoteCmd__Sequence__copy(
  const rm_interfaces__msg__RemoteCmd__Sequence * input,
  rm_interfaces__msg__RemoteCmd__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rm_interfaces__msg__RemoteCmd);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rm_interfaces__msg__RemoteCmd * data =
      (rm_interfaces__msg__RemoteCmd *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rm_interfaces__msg__RemoteCmd__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rm_interfaces__msg__RemoteCmd__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rm_interfaces__msg__RemoteCmd__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
