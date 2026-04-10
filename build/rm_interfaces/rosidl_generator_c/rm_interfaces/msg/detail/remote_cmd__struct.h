// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rm_interfaces:msg/RemoteCmd.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__REMOTE_CMD__STRUCT_H_
#define RM_INTERFACES__MSG__DETAIL__REMOTE_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/RemoteCmd in the package rm_interfaces.
/**
  * 运动各轴速度
 */
typedef struct rm_interfaces__msg__RemoteCmd
{
  int16_t x;
  int16_t y;
  int16_t yaw;
  int16_t pitch;
  /// 拨杆数值
  uint8_t s1;
  uint8_t s2;
  /// 棘轮
  int16_t retchat;
  /// 离线
  uint8_t alive;
} rm_interfaces__msg__RemoteCmd;

// Struct for a sequence of rm_interfaces__msg__RemoteCmd.
typedef struct rm_interfaces__msg__RemoteCmd__Sequence
{
  rm_interfaces__msg__RemoteCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rm_interfaces__msg__RemoteCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RM_INTERFACES__MSG__DETAIL__REMOTE_CMD__STRUCT_H_
