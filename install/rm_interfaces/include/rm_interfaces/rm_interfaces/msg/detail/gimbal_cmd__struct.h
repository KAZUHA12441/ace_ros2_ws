// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rm_interfaces:msg/GimbalCmd.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__GIMBAL_CMD__STRUCT_H_
#define RM_INTERFACES__MSG__DETAIL__GIMBAL_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'damiao_pitch'
// Member 'damiao_yaw'
// Member 'damiao_roll'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/GimbalCmd in the package rm_interfaces.
typedef struct rm_interfaces__msg__GimbalCmd
{
  int16_t pitch;
  int16_t roll;
  int16_t yaw;
  int16_t fire_right_frist;
  int16_t fire_left_frist;
  int16_t fire_up_frist;
  int16_t fire_right_second;
  int16_t fire_left_second;
  int16_t fire_up_second;
  int16_t image_lift;
  uint8_t image_lift_state;
  rosidl_runtime_c__uint8__Sequence damiao_pitch;
  rosidl_runtime_c__uint8__Sequence damiao_yaw;
  rosidl_runtime_c__uint8__Sequence damiao_roll;
  uint8_t nuc_alive;
} rm_interfaces__msg__GimbalCmd;

// Struct for a sequence of rm_interfaces__msg__GimbalCmd.
typedef struct rm_interfaces__msg__GimbalCmd__Sequence
{
  rm_interfaces__msg__GimbalCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rm_interfaces__msg__GimbalCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RM_INTERFACES__MSG__DETAIL__GIMBAL_CMD__STRUCT_H_
