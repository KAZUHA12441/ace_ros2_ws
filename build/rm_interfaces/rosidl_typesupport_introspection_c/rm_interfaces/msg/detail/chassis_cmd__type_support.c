// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from rm_interfaces:msg/ChassisCmd.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "rm_interfaces/msg/detail/chassis_cmd__rosidl_typesupport_introspection_c.h"
#include "rm_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "rm_interfaces/msg/detail/chassis_cmd__functions.h"
#include "rm_interfaces/msg/detail/chassis_cmd__struct.h"


// Include directives for member types
// Member `damiao_motor_rd`
// Member `damiao_motor_rf`
// Member `damiao_motor_ld`
// Member `damiao_motor_lf`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__ChassisCmd_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  rm_interfaces__msg__ChassisCmd__init(message_memory);
}

void rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__ChassisCmd_fini_function(void * message_memory)
{
  rm_interfaces__msg__ChassisCmd__fini(message_memory);
}

size_t rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__size_function__ChassisCmd__damiao_motor_rd(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_const_function__ChassisCmd__damiao_motor_rd(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_function__ChassisCmd__damiao_motor_rd(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__fetch_function__ChassisCmd__damiao_motor_rd(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_const_function__ChassisCmd__damiao_motor_rd(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__assign_function__ChassisCmd__damiao_motor_rd(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_function__ChassisCmd__damiao_motor_rd(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__resize_function__ChassisCmd__damiao_motor_rd(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__size_function__ChassisCmd__damiao_motor_rf(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_const_function__ChassisCmd__damiao_motor_rf(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_function__ChassisCmd__damiao_motor_rf(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__fetch_function__ChassisCmd__damiao_motor_rf(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_const_function__ChassisCmd__damiao_motor_rf(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__assign_function__ChassisCmd__damiao_motor_rf(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_function__ChassisCmd__damiao_motor_rf(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__resize_function__ChassisCmd__damiao_motor_rf(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__size_function__ChassisCmd__damiao_motor_ld(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_const_function__ChassisCmd__damiao_motor_ld(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_function__ChassisCmd__damiao_motor_ld(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__fetch_function__ChassisCmd__damiao_motor_ld(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_const_function__ChassisCmd__damiao_motor_ld(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__assign_function__ChassisCmd__damiao_motor_ld(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_function__ChassisCmd__damiao_motor_ld(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__resize_function__ChassisCmd__damiao_motor_ld(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

size_t rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__size_function__ChassisCmd__damiao_motor_lf(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_const_function__ChassisCmd__damiao_motor_lf(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_function__ChassisCmd__damiao_motor_lf(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__fetch_function__ChassisCmd__damiao_motor_lf(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_const_function__ChassisCmd__damiao_motor_lf(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__assign_function__ChassisCmd__damiao_motor_lf(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_function__ChassisCmd__damiao_motor_lf(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__resize_function__ChassisCmd__damiao_motor_lf(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__ChassisCmd_message_member_array[9] = {
  {
    "damiao_motor_rd",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisCmd, damiao_motor_rd),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__size_function__ChassisCmd__damiao_motor_rd,  // size() function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_const_function__ChassisCmd__damiao_motor_rd,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_function__ChassisCmd__damiao_motor_rd,  // get(index) function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__fetch_function__ChassisCmd__damiao_motor_rd,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__assign_function__ChassisCmd__damiao_motor_rd,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__resize_function__ChassisCmd__damiao_motor_rd  // resize(index) function pointer
  },
  {
    "damiao_motor_rf",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisCmd, damiao_motor_rf),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__size_function__ChassisCmd__damiao_motor_rf,  // size() function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_const_function__ChassisCmd__damiao_motor_rf,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_function__ChassisCmd__damiao_motor_rf,  // get(index) function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__fetch_function__ChassisCmd__damiao_motor_rf,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__assign_function__ChassisCmd__damiao_motor_rf,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__resize_function__ChassisCmd__damiao_motor_rf  // resize(index) function pointer
  },
  {
    "damiao_motor_ld",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisCmd, damiao_motor_ld),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__size_function__ChassisCmd__damiao_motor_ld,  // size() function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_const_function__ChassisCmd__damiao_motor_ld,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_function__ChassisCmd__damiao_motor_ld,  // get(index) function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__fetch_function__ChassisCmd__damiao_motor_ld,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__assign_function__ChassisCmd__damiao_motor_ld,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__resize_function__ChassisCmd__damiao_motor_ld  // resize(index) function pointer
  },
  {
    "damiao_motor_lf",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisCmd, damiao_motor_lf),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__size_function__ChassisCmd__damiao_motor_lf,  // size() function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_const_function__ChassisCmd__damiao_motor_lf,  // get_const(index) function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__get_function__ChassisCmd__damiao_motor_lf,  // get(index) function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__fetch_function__ChassisCmd__damiao_motor_lf,  // fetch(index, &value) function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__assign_function__ChassisCmd__damiao_motor_lf,  // assign(index, value) function pointer
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__resize_function__ChassisCmd__damiao_motor_lf  // resize(index) function pointer
  },
  {
    "wheel_current_rd",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisCmd, wheel_current_rd),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "wheel_current_ld",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisCmd, wheel_current_ld),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "wheel_current_rf",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisCmd, wheel_current_rf),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "wheel_current_lf",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisCmd, wheel_current_lf),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "nuc_alive",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__ChassisCmd, nuc_alive),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__ChassisCmd_message_members = {
  "rm_interfaces__msg",  // message namespace
  "ChassisCmd",  // message name
  9,  // number of fields
  sizeof(rm_interfaces__msg__ChassisCmd),
  rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__ChassisCmd_message_member_array,  // message members
  rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__ChassisCmd_init_function,  // function to initialize message memory (memory has to be allocated)
  rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__ChassisCmd_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__ChassisCmd_message_type_support_handle = {
  0,
  &rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__ChassisCmd_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_rm_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, rm_interfaces, msg, ChassisCmd)() {
  if (!rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__ChassisCmd_message_type_support_handle.typesupport_identifier) {
    rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__ChassisCmd_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &rm_interfaces__msg__ChassisCmd__rosidl_typesupport_introspection_c__ChassisCmd_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
