// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rm_interfaces:msg/ChassisState.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__CHASSIS_STATE__STRUCT_H_
#define RM_INTERFACES__MSG__DETAIL__CHASSIS_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'wheel_rd'
// Member 'wheel_rf'
// Member 'wheel_lf'
// Member 'wheel_ld'
// Member 'steer_rd'
// Member 'steer_rf'
// Member 'steer_lf'
// Member 'steer_ld'
// Member 'steer_rd_d'
// Member 'steer_rf_d'
// Member 'steer_ld_d'
// Member 'steer_lf_d'
// Member 'structure_state'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/ChassisState in the package rm_interfaces.
/**
  * 按位置来分 0：位置 1:速度 2:力矩/电流 (只限dji)
 */
typedef struct rm_interfaces__msg__ChassisState
{
  rosidl_runtime_c__int16__Sequence wheel_rd;
  rosidl_runtime_c__int16__Sequence wheel_rf;
  rosidl_runtime_c__int16__Sequence wheel_lf;
  rosidl_runtime_c__int16__Sequence wheel_ld;
  rosidl_runtime_c__int16__Sequence steer_rd;
  rosidl_runtime_c__int16__Sequence steer_rf;
  rosidl_runtime_c__int16__Sequence steer_lf;
  rosidl_runtime_c__int16__Sequence steer_ld;
  /// 达妙
  rosidl_runtime_c__float__Sequence steer_rd_d;
  rosidl_runtime_c__float__Sequence steer_rf_d;
  rosidl_runtime_c__float__Sequence steer_ld_d;
  rosidl_runtime_c__float__Sequence steer_lf_d;
  rosidl_runtime_c__uint8__Sequence structure_state;
} rm_interfaces__msg__ChassisState;

// Struct for a sequence of rm_interfaces__msg__ChassisState.
typedef struct rm_interfaces__msg__ChassisState__Sequence
{
  rm_interfaces__msg__ChassisState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rm_interfaces__msg__ChassisState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RM_INTERFACES__MSG__DETAIL__CHASSIS_STATE__STRUCT_H_
