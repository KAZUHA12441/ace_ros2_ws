// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rm_interfaces:msg/Imu.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__IMU__STRUCT_H_
#define RM_INTERFACES__MSG__DETAIL__IMU__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'q'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/Imu in the package rm_interfaces.
/**
  * 6轴加速度
 */
typedef struct rm_interfaces__msg__Imu
{
  float gyro_x;
  float gyro_y;
  float gyro_z;
  float accel_x;
  float accel_y;
  float accel_z;
  /// 四元数
  rosidl_runtime_c__float__Sequence q;
} rm_interfaces__msg__Imu;

// Struct for a sequence of rm_interfaces__msg__Imu.
typedef struct rm_interfaces__msg__Imu__Sequence
{
  rm_interfaces__msg__Imu * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rm_interfaces__msg__Imu__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RM_INTERFACES__MSG__DETAIL__IMU__STRUCT_H_
