// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rm_interfaces:msg/ChassisSolve.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__CHASSIS_SOLVE__STRUCT_H_
#define RM_INTERFACES__MSG__DETAIL__CHASSIS_SOLVE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/ChassisSolve in the package rm_interfaces.
typedef struct rm_interfaces__msg__ChassisSolve
{
  float rd;
  float rf;
  float ld;
  float lf;
  float steer_rd;
  float steer_rf;
  float steer_lf;
  float steer_ld;
} rm_interfaces__msg__ChassisSolve;

// Struct for a sequence of rm_interfaces__msg__ChassisSolve.
typedef struct rm_interfaces__msg__ChassisSolve__Sequence
{
  rm_interfaces__msg__ChassisSolve * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rm_interfaces__msg__ChassisSolve__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RM_INTERFACES__MSG__DETAIL__CHASSIS_SOLVE__STRUCT_H_
