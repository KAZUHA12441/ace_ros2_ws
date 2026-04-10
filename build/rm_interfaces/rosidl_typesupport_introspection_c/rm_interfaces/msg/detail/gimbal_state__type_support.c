// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from rm_interfaces:msg/GimbalState.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "rm_interfaces/msg/detail/gimbal_state__rosidl_typesupport_introspection_c.h"
#include "rm_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "rm_interfaces/msg/detail/gimbal_state__functions.h"
#include "rm_interfaces/msg/detail/gimbal_state__struct.h"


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

#ifdef __cplusplus
extern "C"
{
#endif

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  rm_interfaces__msg__GimbalState__init(message_memory);
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_fini_function(void * message_memory)
{
  rm_interfaces__msg__GimbalState__fini(message_memory);
}

size_t rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__pitch(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__pitch(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__pitch(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__pitch(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__pitch(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__pitch(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__pitch(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__pitch(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__yaw(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__yaw(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__yaw(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__yaw(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__yaw(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__yaw(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__yaw(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__yaw(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__roll(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__roll(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__roll(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__roll(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__roll(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__roll(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__roll(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__roll(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__image(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__image(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__image(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__image(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__image(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__image(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__image(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__image(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__fire_right_frist(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_right_frist(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_right_frist(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__fire_right_frist(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_right_frist(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__fire_right_frist(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_right_frist(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__fire_right_frist(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__fire_left_frist(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_left_frist(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_left_frist(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__fire_left_frist(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_left_frist(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__fire_left_frist(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_left_frist(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__fire_left_frist(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__fire_up_frist(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_up_frist(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_up_frist(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__fire_up_frist(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_up_frist(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__fire_up_frist(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_up_frist(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__fire_up_frist(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__fire_right_second(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_right_second(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_right_second(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__fire_right_second(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_right_second(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__fire_right_second(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_right_second(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__fire_right_second(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__fire_left_second(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_left_second(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_left_second(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__fire_left_second(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_left_second(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__fire_left_second(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_left_second(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__fire_left_second(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__fire_up_second(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_up_second(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_up_second(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__fire_up_second(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_up_second(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__fire_up_second(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_up_second(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__fire_up_second(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__structure_state(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__structure_state(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__structure_state(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__structure_state(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__structure_state(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__structure_state(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__structure_state(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__structure_state(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_member_array[11] = {
  {
    "pitch",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalState, pitch),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__pitch,  // size() function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__pitch,  // get_const(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__pitch,  // get(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__pitch,  // fetch(index, &value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__pitch,  // assign(index, value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__pitch  // resize(index) function pointer
  },
  {
    "yaw",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalState, yaw),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__yaw,  // size() function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__yaw,  // get_const(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__yaw,  // get(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__yaw,  // fetch(index, &value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__yaw,  // assign(index, value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__yaw  // resize(index) function pointer
  },
  {
    "roll",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalState, roll),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__roll,  // size() function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__roll,  // get_const(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__roll,  // get(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__roll,  // fetch(index, &value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__roll,  // assign(index, value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__roll  // resize(index) function pointer
  },
  {
    "image",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalState, image),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__image,  // size() function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__image,  // get_const(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__image,  // get(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__image,  // fetch(index, &value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__image,  // assign(index, value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__image  // resize(index) function pointer
  },
  {
    "fire_right_frist",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalState, fire_right_frist),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__fire_right_frist,  // size() function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_right_frist,  // get_const(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_right_frist,  // get(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__fire_right_frist,  // fetch(index, &value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__fire_right_frist,  // assign(index, value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__fire_right_frist  // resize(index) function pointer
  },
  {
    "fire_left_frist",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalState, fire_left_frist),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__fire_left_frist,  // size() function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_left_frist,  // get_const(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_left_frist,  // get(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__fire_left_frist,  // fetch(index, &value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__fire_left_frist,  // assign(index, value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__fire_left_frist  // resize(index) function pointer
  },
  {
    "fire_up_frist",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalState, fire_up_frist),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__fire_up_frist,  // size() function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_up_frist,  // get_const(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_up_frist,  // get(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__fire_up_frist,  // fetch(index, &value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__fire_up_frist,  // assign(index, value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__fire_up_frist  // resize(index) function pointer
  },
  {
    "fire_right_second",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalState, fire_right_second),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__fire_right_second,  // size() function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_right_second,  // get_const(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_right_second,  // get(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__fire_right_second,  // fetch(index, &value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__fire_right_second,  // assign(index, value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__fire_right_second  // resize(index) function pointer
  },
  {
    "fire_left_second",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalState, fire_left_second),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__fire_left_second,  // size() function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_left_second,  // get_const(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_left_second,  // get(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__fire_left_second,  // fetch(index, &value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__fire_left_second,  // assign(index, value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__fire_left_second  // resize(index) function pointer
  },
  {
    "fire_up_second",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalState, fire_up_second),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__fire_up_second,  // size() function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__fire_up_second,  // get_const(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__fire_up_second,  // get(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__fire_up_second,  // fetch(index, &value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__fire_up_second,  // assign(index, value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__fire_up_second  // resize(index) function pointer
  },
  {
    "structure_state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalState, structure_state),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__structure_state,  // size() function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__structure_state,  // get_const(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__structure_state,  // get(index) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__structure_state,  // fetch(index, &value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__structure_state,  // assign(index, value) function pointer
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__resize_function__GimbalState__structure_state  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_members = {
  "rm_interfaces__msg",  // message namespace
  "GimbalState",  // message name
  11,  // number of fields
  sizeof(rm_interfaces__msg__GimbalState),
  rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_member_array,  // message members
  rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_init_function,  // function to initialize message memory (memory has to be allocated)
  rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_type_support_handle = {
  0,
  &rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_rm_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, rm_interfaces, msg, GimbalState)() {
  if (!rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_type_support_handle.typesupport_identifier) {
    rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &rm_interfaces__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
