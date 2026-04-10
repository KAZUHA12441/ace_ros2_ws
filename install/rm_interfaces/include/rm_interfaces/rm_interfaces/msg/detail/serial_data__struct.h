// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rm_interfaces:msg/SerialData.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__SERIAL_DATA__STRUCT_H_
#define RM_INTERFACES__MSG__DETAIL__SERIAL_DATA__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'serial_data'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/SerialData in the package rm_interfaces.
typedef struct rm_interfaces__msg__SerialData
{
  rosidl_runtime_c__uint8__Sequence serial_data;
} rm_interfaces__msg__SerialData;

// Struct for a sequence of rm_interfaces__msg__SerialData.
typedef struct rm_interfaces__msg__SerialData__Sequence
{
  rm_interfaces__msg__SerialData * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rm_interfaces__msg__SerialData__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RM_INTERFACES__MSG__DETAIL__SERIAL_DATA__STRUCT_H_
