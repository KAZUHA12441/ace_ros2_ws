// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rm_interfaces:msg/GimbalState.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__GIMBAL_STATE__STRUCT_H_
#define RM_INTERFACES__MSG__DETAIL__GIMBAL_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'pitch'
// Member 'yaw'
// Member 'roll'
// Member 'image'
// Member 'fire_right_frist'
// Member 'fire_left_frist'
// Member 'fire_up_frist'
// Member 'fire_right_second'
// Member 'fire_left_second'
// Member 'fire_up_second'
// Member 'structure_state'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/GimbalState in the package rm_interfaces.
/**
  * 按位置来分 0：位置 1:速度 2:力矩/电流 (只限dji)
 */
typedef struct rm_interfaces__msg__GimbalState
{
  rosidl_runtime_c__int16__Sequence pitch;
  rosidl_runtime_c__int16__Sequence yaw;
  rosidl_runtime_c__int16__Sequence roll;
  rosidl_runtime_c__int16__Sequence image;
  /// 多级
  rosidl_runtime_c__int16__Sequence fire_right_frist;
  rosidl_runtime_c__int16__Sequence fire_left_frist;
  rosidl_runtime_c__int16__Sequence fire_up_frist;
  rosidl_runtime_c__int16__Sequence fire_right_second;
  rosidl_runtime_c__int16__Sequence fire_left_second;
  rosidl_runtime_c__int16__Sequence fire_up_second;
  rosidl_runtime_c__uint8__Sequence structure_state;
} rm_interfaces__msg__GimbalState;

// Struct for a sequence of rm_interfaces__msg__GimbalState.
typedef struct rm_interfaces__msg__GimbalState__Sequence
{
  rm_interfaces__msg__GimbalState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rm_interfaces__msg__GimbalState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RM_INTERFACES__MSG__DETAIL__GIMBAL_STATE__STRUCT_H_
