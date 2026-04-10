// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rm_interfaces:msg/ArmState.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__ARM_STATE__STRUCT_H_
#define RM_INTERFACES__MSG__DETAIL__ARM_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'joint1'
// Member 'joint2'
// Member 'joint3'
// Member 'joint4'
// Member 'joint5'
// Member 'joint6'
// Member 'image'
// Member 'clamp_claw'
// Member 'structure_state'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/ArmState in the package rm_interfaces.
/**
  * 6自由度关节信息
 */
typedef struct rm_interfaces__msg__ArmState
{
  rosidl_runtime_c__uint8__Sequence joint1;
  rosidl_runtime_c__uint8__Sequence joint2;
  rosidl_runtime_c__uint8__Sequence joint3;
  rosidl_runtime_c__uint8__Sequence joint4;
  rosidl_runtime_c__uint8__Sequence joint5;
  rosidl_runtime_c__uint8__Sequence joint6;
  /// 图传状态
  rosidl_runtime_c__uint8__Sequence image;
  uint8_t image_state;
  /// 气泵状态
  uint8_t pump_state;
  /// 夹爪状态
  rosidl_runtime_c__uint8__Sequence clamp_claw;
  uint8_t clamp_claw_state;
  /// 各机构信息（在线或离线）
  rosidl_runtime_c__uint8__Sequence structure_state;
} rm_interfaces__msg__ArmState;

// Struct for a sequence of rm_interfaces__msg__ArmState.
typedef struct rm_interfaces__msg__ArmState__Sequence
{
  rm_interfaces__msg__ArmState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rm_interfaces__msg__ArmState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RM_INTERFACES__MSG__DETAIL__ARM_STATE__STRUCT_H_
