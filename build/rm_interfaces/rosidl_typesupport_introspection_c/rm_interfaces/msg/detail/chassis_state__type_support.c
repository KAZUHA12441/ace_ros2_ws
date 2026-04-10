// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from rm_interfaces:msg/ChassisState.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "rm_interfaces/msg/detail/chassis_state__rosidl_typesupport_introspection_c.h"
#include "rm_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "rm_interfaces/msg/detail/chassis_state__functions.h"
#include "rm_interfaces/msg/detail/chassis_state__struct.h"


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

#ifdef __cplusplus
extern "C"
{
#endif

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__ChassisState_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  rm_interfaces__msg__ChassisState__init(message_memory);
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__ChassisState_fini_function(void * message_memory)
{
  rm_interfaces__msg__ChassisState__fini(message_memory);
}

size_t rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__wheel_rd(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__wheel_rd(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__wheel_rd(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__wheel_rd(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__wheel_rd(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__wheel_rd(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__wheel_rd(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__wheel_rd(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__wheel_rf(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__wheel_rf(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__wheel_rf(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__wheel_rf(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__wheel_rf(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__wheel_rf(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__wheel_rf(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__wheel_rf(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__wheel_lf(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__wheel_lf(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__wheel_lf(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__wheel_lf(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__wheel_lf(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__wheel_lf(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__wheel_lf(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__wheel_lf(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__wheel_ld(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__wheel_ld(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__wheel_ld(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__wheel_ld(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__wheel_ld(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__wheel_ld(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__wheel_ld(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__wheel_ld(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__steer_rd(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_rd(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_rd(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__steer_rd(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_rd(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__steer_rd(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_rd(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__steer_rd(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__steer_rf(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_rf(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_rf(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__steer_rf(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_rf(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__steer_rf(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_rf(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__steer_rf(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__steer_lf(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_lf(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_lf(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__steer_lf(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_lf(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__steer_lf(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_lf(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__steer_lf(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__steer_ld(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_ld(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_ld(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__steer_ld(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_ld(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__steer_ld(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_ld(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__steer_ld(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__steer_rd_d(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_rd_d(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_rd_d(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__steer_rd_d(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_rd_d(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__steer_rd_d(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_rd_d(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__steer_rd_d(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__steer_rf_d(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_rf_d(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_rf_d(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__steer_rf_d(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_rf_d(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__steer_rf_d(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_rf_d(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__steer_rf_d(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__steer_ld_d(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_ld_d(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_ld_d(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__steer_ld_d(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_ld_d(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__steer_ld_d(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_ld_d(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__steer_ld_d(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__steer_lf_d(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_lf_d(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_lf_d(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__steer_lf_d(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_lf_d(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__steer_lf_d(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_lf_d(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__steer_lf_d(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__structure_state(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__structure_state(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__structure_state(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__structure_state(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__structure_state(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__structure_state(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__structure_state(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__structure_state(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__ChassisState_message_member_array[13] = {
  {
    "wheel_rd",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisState, wheel_rd),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__wheel_rd,  // size() function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__wheel_rd,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__wheel_rd,  // get(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__wheel_rd,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__wheel_rd,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__wheel_rd  // resize(index) function pointer
  },
  {
    "wheel_rf",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisState, wheel_rf),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__wheel_rf,  // size() function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__wheel_rf,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__wheel_rf,  // get(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__wheel_rf,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__wheel_rf,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__wheel_rf  // resize(index) function pointer
  },
  {
    "wheel_lf",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisState, wheel_lf),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__wheel_lf,  // size() function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__wheel_lf,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__wheel_lf,  // get(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__wheel_lf,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__wheel_lf,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__wheel_lf  // resize(index) function pointer
  },
  {
    "wheel_ld",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisState, wheel_ld),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__wheel_ld,  // size() function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__wheel_ld,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__wheel_ld,  // get(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__wheel_ld,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__wheel_ld,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__wheel_ld  // resize(index) function pointer
  },
  {
    "steer_rd",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisState, steer_rd),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__steer_rd,  // size() function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_rd,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_rd,  // get(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__steer_rd,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__steer_rd,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__steer_rd  // resize(index) function pointer
  },
  {
    "steer_rf",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisState, steer_rf),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__steer_rf,  // size() function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_rf,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_rf,  // get(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__steer_rf,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__steer_rf,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__steer_rf  // resize(index) function pointer
  },
  {
    "steer_lf",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisState, steer_lf),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__steer_lf,  // size() function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_lf,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_lf,  // get(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__steer_lf,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__steer_lf,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__steer_lf  // resize(index) function pointer
  },
  {
    "steer_ld",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisState, steer_ld),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__steer_ld,  // size() function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_ld,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_ld,  // get(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__steer_ld,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__steer_ld,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__steer_ld  // resize(index) function pointer
  },
  {
    "steer_rd_d",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisState, steer_rd_d),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__steer_rd_d,  // size() function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_rd_d,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_rd_d,  // get(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__steer_rd_d,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__steer_rd_d,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__steer_rd_d  // resize(index) function pointer
  },
  {
    "steer_rf_d",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisState, steer_rf_d),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__steer_rf_d,  // size() function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_rf_d,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_rf_d,  // get(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__steer_rf_d,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__steer_rf_d,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__steer_rf_d  // resize(index) function pointer
  },
  {
    "steer_ld_d",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisState, steer_ld_d),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__steer_ld_d,  // size() function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_ld_d,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_ld_d,  // get(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__steer_ld_d,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__steer_ld_d,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__steer_ld_d  // resize(index) function pointer
  },
  {
    "steer_lf_d",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisState, steer_lf_d),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__steer_lf_d,  // size() function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__steer_lf_d,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__steer_lf_d,  // get(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__steer_lf_d,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__steer_lf_d,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__steer_lf_d  // resize(index) function pointer
  },
  {
    "structure_state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisState, structure_state),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__size_function__ChassisState__structure_state,  // size() function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_const_function__ChassisState__structure_state,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__get_function__ChassisState__structure_state,  // get(index) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__fetch_function__ChassisState__structure_state,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__assign_function__ChassisState__structure_state,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__resize_function__ChassisState__structure_state  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__ChassisState_message_members = {
  "rm_interfaces__msg",  // message namespace
  "ChassisState",  // message name
  13,  // number of fields
  sizeof(rm_interfaces__msg__ChassisState),
  rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__ChassisState_message_member_array,  // message members
  rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__ChassisState_init_function,  // function to initialize message memory (memory has to be allocated)
  rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__ChassisState_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__ChassisState_message_type_support_handle = {
  0,
  &rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__ChassisState_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_rm_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, rm_interfaces, msg, ChassisState)() {
  if (!rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__ChassisState_message_type_support_handle.typesupport_identifier) {
    rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__ChassisState_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &rm_interfaces__msg__ChassisState__rosidl_typesupport_introspection_c__ChassisState_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
