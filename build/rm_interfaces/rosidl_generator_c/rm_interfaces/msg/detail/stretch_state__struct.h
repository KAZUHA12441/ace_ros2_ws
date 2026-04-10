// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rm_interfaces:msg/StretchState.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__STRETCH_STATE__STRUCT_H_
#define RM_INTERFACES__MSG__DETAIL__STRETCH_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/StretchState in the package rm_interfaces.
typedef struct rm_interfaces__msg__StretchState
{
  uint8_t structure_needs_at_least_one_member;
} rm_interfaces__msg__StretchState;

// Struct for a sequence of rm_interfaces__msg__StretchState.
typedef struct rm_interfaces__msg__StretchState__Sequence
{
  rm_interfaces__msg__StretchState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rm_interfaces__msg__StretchState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RM_INTERFACES__MSG__DETAIL__STRETCH_STATE__STRUCT_H_
