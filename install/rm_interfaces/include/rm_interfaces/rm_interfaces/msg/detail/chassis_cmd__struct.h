// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rm_interfaces:msg/ChassisCmd.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__CHASSIS_CMD__STRUCT_H_
#define RM_INTERFACES__MSG__DETAIL__CHASSIS_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'damiao_motor_rd'
// Member 'damiao_motor_rf'
// Member 'damiao_motor_ld'
// Member 'damiao_motor_lf'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/ChassisCmd in the package rm_interfaces.
/**
  * 达妙   
 */
typedef struct rm_interfaces__msg__ChassisCmd
{
  rosidl_runtime_c__uint8__Sequence damiao_motor_rd;
  rosidl_runtime_c__uint8__Sequence damiao_motor_rf;
  rosidl_runtime_c__uint8__Sequence damiao_motor_ld;
  rosidl_runtime_c__uint8__Sequence damiao_motor_lf;
  /// dji
  int16_t wheel_current_rd;
  int16_t wheel_current_ld;
  int16_t wheel_current_rf;
  int16_t wheel_current_lf;
  uint8_t nuc_alive;
} rm_interfaces__msg__ChassisCmd;

// Struct for a sequence of rm_interfaces__msg__ChassisCmd.
typedef struct rm_interfaces__msg__ChassisCmd__Sequence
{
  rm_interfaces__msg__ChassisCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rm_interfaces__msg__ChassisCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RM_INTERFACES__MSG__DETAIL__CHASSIS_CMD__STRUCT_H_
