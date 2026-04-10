// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from rm_interfaces:msg/ChassisState.idl
// generated code does not contain a copyright notice
#include "rm_interfaces/msg/detail/chassis_state__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rm_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "rm_interfaces/msg/detail/chassis_state__struct.h"
#include "rm_interfaces/msg/detail/chassis_state__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "rosidl_runtime_c/primitives_sequence.h"  // steer_ld, steer_ld_d, steer_lf, steer_lf_d, steer_rd, steer_rd_d, steer_rf, steer_rf_d, structure_state, wheel_ld, wheel_lf, wheel_rd, wheel_rf
#include "rosidl_runtime_c/primitives_sequence_functions.h"  // steer_ld, steer_ld_d, steer_lf, steer_lf_d, steer_rd, steer_rd_d, steer_rf, steer_rf_d, structure_state, wheel_ld, wheel_lf, wheel_rd, wheel_rf

// forward declare type support functions


using _ChassisState__ros_msg_type = rm_interfaces__msg__ChassisState;

static bool _ChassisState__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _ChassisState__ros_msg_type * ros_message = static_cast<const _ChassisState__ros_msg_type *>(untyped_ros_message);
  // Field name: wheel_rd
  {
    size_t size = ros_message->wheel_rd.size;
    auto array_ptr = ros_message->wheel_rd.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: wheel_rf
  {
    size_t size = ros_message->wheel_rf.size;
    auto array_ptr = ros_message->wheel_rf.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: wheel_lf
  {
    size_t size = ros_message->wheel_lf.size;
    auto array_ptr = ros_message->wheel_lf.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: wheel_ld
  {
    size_t size = ros_message->wheel_ld.size;
    auto array_ptr = ros_message->wheel_ld.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: steer_rd
  {
    size_t size = ros_message->steer_rd.size;
    auto array_ptr = ros_message->steer_rd.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: steer_rf
  {
    size_t size = ros_message->steer_rf.size;
    auto array_ptr = ros_message->steer_rf.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: steer_lf
  {
    size_t size = ros_message->steer_lf.size;
    auto array_ptr = ros_message->steer_lf.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: steer_ld
  {
    size_t size = ros_message->steer_ld.size;
    auto array_ptr = ros_message->steer_ld.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: steer_rd_d
  {
    size_t size = ros_message->steer_rd_d.size;
    auto array_ptr = ros_message->steer_rd_d.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: steer_rf_d
  {
    size_t size = ros_message->steer_rf_d.size;
    auto array_ptr = ros_message->steer_rf_d.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: steer_ld_d
  {
    size_t size = ros_message->steer_ld_d.size;
    auto array_ptr = ros_message->steer_ld_d.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: steer_lf_d
  {
    size_t size = ros_message->steer_lf_d.size;
    auto array_ptr = ros_message->steer_lf_d.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: structure_state
  {
    size_t size = ros_message->structure_state.size;
    auto array_ptr = ros_message->structure_state.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  return true;
}

static bool _ChassisState__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _ChassisState__ros_msg_type * ros_message = static_cast<_ChassisState__ros_msg_type *>(untyped_ros_message);
  // Field name: wheel_rd
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->wheel_rd.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->wheel_rd);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->wheel_rd, size)) {
      fprintf(stderr, "failed to create array for field 'wheel_rd'");
      return false;
    }
    auto array_ptr = ros_message->wheel_rd.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: wheel_rf
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->wheel_rf.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->wheel_rf);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->wheel_rf, size)) {
      fprintf(stderr, "failed to create array for field 'wheel_rf'");
      return false;
    }
    auto array_ptr = ros_message->wheel_rf.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: wheel_lf
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->wheel_lf.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->wheel_lf);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->wheel_lf, size)) {
      fprintf(stderr, "failed to create array for field 'wheel_lf'");
      return false;
    }
    auto array_ptr = ros_message->wheel_lf.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: wheel_ld
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->wheel_ld.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->wheel_ld);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->wheel_ld, size)) {
      fprintf(stderr, "failed to create array for field 'wheel_ld'");
      return false;
    }
    auto array_ptr = ros_message->wheel_ld.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: steer_rd
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->steer_rd.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->steer_rd);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->steer_rd, size)) {
      fprintf(stderr, "failed to create array for field 'steer_rd'");
      return false;
    }
    auto array_ptr = ros_message->steer_rd.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: steer_rf
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->steer_rf.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->steer_rf);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->steer_rf, size)) {
      fprintf(stderr, "failed to create array for field 'steer_rf'");
      return false;
    }
    auto array_ptr = ros_message->steer_rf.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: steer_lf
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->steer_lf.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->steer_lf);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->steer_lf, size)) {
      fprintf(stderr, "failed to create array for field 'steer_lf'");
      return false;
    }
    auto array_ptr = ros_message->steer_lf.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: steer_ld
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->steer_ld.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->steer_ld);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->steer_ld, size)) {
      fprintf(stderr, "failed to create array for field 'steer_ld'");
      return false;
    }
    auto array_ptr = ros_message->steer_ld.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: steer_rd_d
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->steer_rd_d.data) {
      rosidl_runtime_c__float__Sequence__fini(&ros_message->steer_rd_d);
    }
    if (!rosidl_runtime_c__float__Sequence__init(&ros_message->steer_rd_d, size)) {
      fprintf(stderr, "failed to create array for field 'steer_rd_d'");
      return false;
    }
    auto array_ptr = ros_message->steer_rd_d.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: steer_rf_d
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->steer_rf_d.data) {
      rosidl_runtime_c__float__Sequence__fini(&ros_message->steer_rf_d);
    }
    if (!rosidl_runtime_c__float__Sequence__init(&ros_message->steer_rf_d, size)) {
      fprintf(stderr, "failed to create array for field 'steer_rf_d'");
      return false;
    }
    auto array_ptr = ros_message->steer_rf_d.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: steer_ld_d
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->steer_ld_d.data) {
      rosidl_runtime_c__float__Sequence__fini(&ros_message->steer_ld_d);
    }
    if (!rosidl_runtime_c__float__Sequence__init(&ros_message->steer_ld_d, size)) {
      fprintf(stderr, "failed to create array for field 'steer_ld_d'");
      return false;
    }
    auto array_ptr = ros_message->steer_ld_d.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: steer_lf_d
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->steer_lf_d.data) {
      rosidl_runtime_c__float__Sequence__fini(&ros_message->steer_lf_d);
    }
    if (!rosidl_runtime_c__float__Sequence__init(&ros_message->steer_lf_d, size)) {
      fprintf(stderr, "failed to create array for field 'steer_lf_d'");
      return false;
    }
    auto array_ptr = ros_message->steer_lf_d.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: structure_state
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->structure_state.data) {
      rosidl_runtime_c__uint8__Sequence__fini(&ros_message->structure_state);
    }
    if (!rosidl_runtime_c__uint8__Sequence__init(&ros_message->structure_state, size)) {
      fprintf(stderr, "failed to create array for field 'structure_state'");
      return false;
    }
    auto array_ptr = ros_message->structure_state.data;
    cdr.deserializeArray(array_ptr, size);
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rm_interfaces
size_t get_serialized_size_rm_interfaces__msg__ChassisState(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ChassisState__ros_msg_type * ros_message = static_cast<const _ChassisState__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name wheel_rd
  {
    size_t array_size = ros_message->wheel_rd.size;
    auto array_ptr = ros_message->wheel_rd.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name wheel_rf
  {
    size_t array_size = ros_message->wheel_rf.size;
    auto array_ptr = ros_message->wheel_rf.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name wheel_lf
  {
    size_t array_size = ros_message->wheel_lf.size;
    auto array_ptr = ros_message->wheel_lf.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name wheel_ld
  {
    size_t array_size = ros_message->wheel_ld.size;
    auto array_ptr = ros_message->wheel_ld.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name steer_rd
  {
    size_t array_size = ros_message->steer_rd.size;
    auto array_ptr = ros_message->steer_rd.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name steer_rf
  {
    size_t array_size = ros_message->steer_rf.size;
    auto array_ptr = ros_message->steer_rf.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name steer_lf
  {
    size_t array_size = ros_message->steer_lf.size;
    auto array_ptr = ros_message->steer_lf.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name steer_ld
  {
    size_t array_size = ros_message->steer_ld.size;
    auto array_ptr = ros_message->steer_ld.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name steer_rd_d
  {
    size_t array_size = ros_message->steer_rd_d.size;
    auto array_ptr = ros_message->steer_rd_d.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name steer_rf_d
  {
    size_t array_size = ros_message->steer_rf_d.size;
    auto array_ptr = ros_message->steer_rf_d.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name steer_ld_d
  {
    size_t array_size = ros_message->steer_ld_d.size;
    auto array_ptr = ros_message->steer_ld_d.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name steer_lf_d
  {
    size_t array_size = ros_message->steer_lf_d.size;
    auto array_ptr = ros_message->steer_lf_d.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name structure_state
  {
    size_t array_size = ros_message->structure_state.size;
    auto array_ptr = ros_message->structure_state.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _ChassisState__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_rm_interfaces__msg__ChassisState(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rm_interfaces
size_t max_serialized_size_rm_interfaces__msg__ChassisState(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // member: wheel_rd
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: wheel_rf
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: wheel_lf
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: wheel_ld
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: steer_rd
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: steer_rf
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: steer_lf
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: steer_ld
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: steer_rd_d
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: steer_rf_d
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: steer_ld_d
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: steer_lf_d
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: structure_state
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = rm_interfaces__msg__ChassisState;
    is_plain =
      (
      offsetof(DataType, structure_state) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _ChassisState__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_rm_interfaces__msg__ChassisState(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_ChassisState = {
  "rm_interfaces::msg",
  "ChassisState",
  _ChassisState__cdr_serialize,
  _ChassisState__cdr_deserialize,
  _ChassisState__get_serialized_size,
  _ChassisState__max_serialized_size
};

static rosidl_message_type_support_t _ChassisState__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_ChassisState,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rm_interfaces, msg, ChassisState)() {
  return &_ChassisState__type_support;
}

#if defined(__cplusplus)
}
#endif
