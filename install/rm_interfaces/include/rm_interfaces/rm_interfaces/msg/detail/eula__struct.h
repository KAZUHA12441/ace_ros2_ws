// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rm_interfaces:msg/Eula.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__EULA__STRUCT_H_
#define RM_INTERFACES__MSG__DETAIL__EULA__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/Eula in the package rm_interfaces.
/**
  * 欧拉角
 */
typedef struct rm_interfaces__msg__Eula
{
  float roll;
  float pitch;
  float yaw;
} rm_interfaces__msg__Eula;

// Struct for a sequence of rm_interfaces__msg__Eula.
typedef struct rm_interfaces__msg__Eula__Sequence
{
  rm_interfaces__msg__Eula * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rm_interfaces__msg__Eula__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RM_INTERFACES__MSG__DETAIL__EULA__STRUCT_H_
