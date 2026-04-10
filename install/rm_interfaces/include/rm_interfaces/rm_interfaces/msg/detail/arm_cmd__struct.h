// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rm_interfaces:msg/ArmCmd.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__ARM_CMD__STRUCT_H_
#define RM_INTERFACES__MSG__DETAIL__ARM_CMD__STRUCT_H_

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
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/ArmCmd in the package rm_interfaces.
typedef struct rm_interfaces__msg__ArmCmd
{
  rosidl_runtime_c__uint8__Sequence joint1;
  rosidl_runtime_c__uint8__Sequence joint2;
  rosidl_runtime_c__uint8__Sequence joint3;
  rosidl_runtime_c__uint8__Sequence joint4;
  rosidl_runtime_c__uint8__Sequence joint5;
  rosidl_runtime_c__uint8__Sequence joint6;
  rosidl_runtime_c__uint8__Sequence image;
  uint8_t image_state;
  rosidl_runtime_c__uint8__Sequence clamp_claw;
  uint8_t clamp_claw_state;
  uint8_t pump_state;
  uint8_t nuc_alive;
} rm_interfaces__msg__ArmCmd;

// Struct for a sequence of rm_interfaces__msg__ArmCmd.
typedef struct rm_interfaces__msg__ArmCmd__Sequence
{
  rm_interfaces__msg__ArmCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rm_interfaces__msg__ArmCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RM_INTERFACES__MSG__DETAIL__ARM_CMD__STRUCT_H_
