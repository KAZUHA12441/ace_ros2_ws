// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from rm_interfaces:msg/ArmState.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "rm_interfaces/msg/detail/arm_state__rosidl_typesupport_introspection_c.h"
#include "rm_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "rm_interfaces/msg/detail/arm_state__functions.h"
#include "rm_interfaces/msg/detail/arm_state__struct.h"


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

#ifdef __cplusplus
extern "C"
{
#endif

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__ArmState_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  rm_interfaces__msg__ArmState__init(message_memory);
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__ArmState_fini_function(void * message_memory)
{
  rm_interfaces__msg__ArmState__fini(message_memory);
}

size_t rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__joint1(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint1(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint1(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__joint1(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint1(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__joint1(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint1(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__joint1(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__joint2(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint2(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint2(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__joint2(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint2(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__joint2(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint2(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__joint2(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__joint3(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint3(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint3(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__joint3(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint3(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__joint3(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint3(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__joint3(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__joint4(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint4(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint4(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__joint4(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint4(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__joint4(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint4(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__joint4(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__joint5(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint5(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint5(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__joint5(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint5(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__joint5(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint5(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__joint5(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__joint6(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint6(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint6(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__joint6(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint6(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__joint6(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint6(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__joint6(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__image(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__image(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__image(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__image(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__image(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__image(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__image(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__image(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__clamp_claw(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__clamp_claw(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__clamp_claw(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__clamp_claw(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__clamp_claw(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__clamp_claw(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__clamp_claw(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__clamp_claw(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__structure_state(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__structure_state(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__structure_state(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__structure_state(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__structure_state(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__structure_state(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__structure_state(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__structure_state(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__ArmState_message_member_array[12] = {
  {
    "joint1",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ArmState, joint1),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__joint1,  // size() function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint1,  // get_const(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint1,  // get(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__joint1,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__joint1,  // assign(index, value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__joint1  // resize(index) function pointer
  },
  {
    "joint2",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ArmState, joint2),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__joint2,  // size() function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint2,  // get_const(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint2,  // get(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__joint2,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__joint2,  // assign(index, value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__joint2  // resize(index) function pointer
  },
  {
    "joint3",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ArmState, joint3),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__joint3,  // size() function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint3,  // get_const(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint3,  // get(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__joint3,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__joint3,  // assign(index, value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__joint3  // resize(index) function pointer
  },
  {
    "joint4",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ArmState, joint4),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__joint4,  // size() function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint4,  // get_const(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint4,  // get(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__joint4,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__joint4,  // assign(index, value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__joint4  // resize(index) function pointer
  },
  {
    "joint5",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ArmState, joint5),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__joint5,  // size() function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint5,  // get_const(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint5,  // get(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__joint5,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__joint5,  // assign(index, value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__joint5  // resize(index) function pointer
  },
  {
    "joint6",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ArmState, joint6),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__joint6,  // size() function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__joint6,  // get_const(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__joint6,  // get(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__joint6,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__joint6,  // assign(index, value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__joint6  // resize(index) function pointer
  },
  {
    "image",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ArmState, image),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__image,  // size() function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__image,  // get_const(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__image,  // get(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__image,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__image,  // assign(index, value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__image  // resize(index) function pointer
  },
  {
    "image_state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ArmState, image_state),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pump_state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ArmState, pump_state),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "clamp_claw",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ArmState, clamp_claw),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__clamp_claw,  // size() function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__clamp_claw,  // get_const(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__clamp_claw,  // get(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__clamp_claw,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__clamp_claw,  // assign(index, value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__clamp_claw  // resize(index) function pointer
  },
  {
    "clamp_claw_state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ArmState, clamp_claw_state),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "structure_state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ArmState, structure_state),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__size_function__ArmState__structure_state,  // size() function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_const_function__ArmState__structure_state,  // get_const(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__get_function__ArmState__structure_state,  // get(index) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__fetch_function__ArmState__structure_state,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__assign_function__ArmState__structure_state,  // assign(index, value) function pointer
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__resize_function__ArmState__structure_state  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__ArmState_message_members = {
  "rm_interfaces__msg",  // message namespace
  "ArmState",  // message name
  12,  // number of fields
  sizeof(rm_interfaces__msg__ArmState),
  rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__ArmState_message_member_array,  // message members
  rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__ArmState_init_function,  // function to initialize message memory (memory has to be allocated)
  rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__ArmState_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__ArmState_message_type_support_handle = {
  0,
  &rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__ArmState_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_rm_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, rm_interfaces, msg, ArmState)() {
  if (!rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__ArmState_message_type_support_handle.typesupport_identifier) {
    rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__ArmState_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &rm_interfaces__msg__ArmState__rosidl_typesupport_introspection_c__ArmState_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
