// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from rm_interfaces:msg/GimbalCmd.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "rm_interfaces/msg/detail/gimbal_cmd__rosidl_typesupport_introspection_c.h"
#include "rm_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "rm_interfaces/msg/detail/gimbal_cmd__functions.h"
#include "rm_interfaces/msg/detail/gimbal_cmd__struct.h"


// Include directives for member types
// Member `damiao_pitch`
// Member `damiao_yaw`
// Member `damiao_roll`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__GimbalCmd_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  rm_interfaces__msg__GimbalCmd__init(message_memory);
}

void rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__GimbalCmd_fini_function(void * message_memory)
{
  rm_interfaces__msg__GimbalCmd__fini(message_memory);
}

size_t rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__size_function__GimbalCmd__damiao_pitch(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_const_function__GimbalCmd__damiao_pitch(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_function__GimbalCmd__damiao_pitch(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__fetch_function__GimbalCmd__damiao_pitch(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_const_function__GimbalCmd__damiao_pitch(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__assign_function__GimbalCmd__damiao_pitch(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_function__GimbalCmd__damiao_pitch(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__resize_function__GimbalCmd__damiao_pitch(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

size_t rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__size_function__GimbalCmd__damiao_yaw(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_const_function__GimbalCmd__damiao_yaw(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_function__GimbalCmd__damiao_yaw(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__fetch_function__GimbalCmd__damiao_yaw(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_const_function__GimbalCmd__damiao_yaw(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__assign_function__GimbalCmd__damiao_yaw(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_function__GimbalCmd__damiao_yaw(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__resize_function__GimbalCmd__damiao_yaw(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

size_t rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__size_function__GimbalCmd__damiao_roll(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_const_function__GimbalCmd__damiao_roll(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_function__GimbalCmd__damiao_roll(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__fetch_function__GimbalCmd__damiao_roll(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_const_function__GimbalCmd__damiao_roll(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__assign_function__GimbalCmd__damiao_roll(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_function__GimbalCmd__damiao_roll(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__resize_function__GimbalCmd__damiao_roll(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__GimbalCmd_message_member_array[15] = {
  {
    "pitch",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalCmd, pitch),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "roll",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalCmd, roll),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "yaw",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalCmd, yaw),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fire_right_frist",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalCmd, fire_right_frist),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fire_left_frist",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalCmd, fire_left_frist),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fire_up_frist",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalCmd, fire_up_frist),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fire_right_second",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalCmd, fire_right_second),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fire_left_second",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalCmd, fire_left_second),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fire_up_second",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalCmd, fire_up_second),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "image_lift",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalCmd, image_lift),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "image_lift_state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalCmd, image_lift_state),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "damiao_pitch",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalCmd, damiao_pitch),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__size_function__GimbalCmd__damiao_pitch,  // size() function pointer
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_const_function__GimbalCmd__damiao_pitch,  // get_const(index) function pointer
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_function__GimbalCmd__damiao_pitch,  // get(index) function pointer
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__fetch_function__GimbalCmd__damiao_pitch,  // fetch(index, &value) function pointer
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__assign_function__GimbalCmd__damiao_pitch,  // assign(index, value) function pointer
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__resize_function__GimbalCmd__damiao_pitch  // resize(index) function pointer
  },
  {
    "damiao_yaw",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalCmd, damiao_yaw),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__size_function__GimbalCmd__damiao_yaw,  // size() function pointer
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_const_function__GimbalCmd__damiao_yaw,  // get_const(index) function pointer
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_function__GimbalCmd__damiao_yaw,  // get(index) function pointer
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__fetch_function__GimbalCmd__damiao_yaw,  // fetch(index, &value) function pointer
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__assign_function__GimbalCmd__damiao_yaw,  // assign(index, value) function pointer
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__resize_function__GimbalCmd__damiao_yaw  // resize(index) function pointer
  },
  {
    "damiao_roll",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalCmd, damiao_roll),  // bytes offset in struct
    NULL,  // default value
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__size_function__GimbalCmd__damiao_roll,  // size() function pointer
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_const_function__GimbalCmd__damiao_roll,  // get_const(index) function pointer
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__get_function__GimbalCmd__damiao_roll,  // get(index) function pointer
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__fetch_function__GimbalCmd__damiao_roll,  // fetch(index, &value) function pointer
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__assign_function__GimbalCmd__damiao_roll,  // assign(index, value) function pointer
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__resize_function__GimbalCmd__damiao_roll  // resize(index) function pointer
  },
  {
    "nuc_alive",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces__msg__GimbalCmd, nuc_alive),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__GimbalCmd_message_members = {
  "rm_interfaces__msg",  // message namespace
  "GimbalCmd",  // message name
  15,  // number of fields
  sizeof(rm_interfaces__msg__GimbalCmd),
  rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__GimbalCmd_message_member_array,  // message members
  rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__GimbalCmd_init_function,  // function to initialize message memory (memory has to be allocated)
  rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__GimbalCmd_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__GimbalCmd_message_type_support_handle = {
  0,
  &rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__GimbalCmd_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_rm_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, rm_interfaces, msg, GimbalCmd)() {
  if (!rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__GimbalCmd_message_type_support_handle.typesupport_identifier) {
    rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__GimbalCmd_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &rm_interfaces__msg__GimbalCmd__rosidl_typesupport_introspection_c__GimbalCmd_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
