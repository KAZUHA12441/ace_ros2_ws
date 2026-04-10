// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from rm_interfaces:msg/ChassisSolve.idl
// generated code does not contain a copyright notice
#include "rm_interfaces/msg/detail/chassis_solve__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rm_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "rm_interfaces/msg/detail/chassis_solve__struct.h"
#include "rm_interfaces/msg/detail/chassis_solve__functions.h"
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


// forward declare type support functions


using _ChassisSolve__ros_msg_type = rm_interfaces__msg__ChassisSolve;

static bool _ChassisSolve__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _ChassisSolve__ros_msg_type * ros_message = static_cast<const _ChassisSolve__ros_msg_type *>(untyped_ros_message);
  // Field name: rd
  {
    cdr << ros_message->rd;
  }

  // Field name: rf
  {
    cdr << ros_message->rf;
  }

  // Field name: ld
  {
    cdr << ros_message->ld;
  }

  // Field name: lf
  {
    cdr << ros_message->lf;
  }

  // Field name: steer_rd
  {
    cdr << ros_message->steer_rd;
  }

  // Field name: steer_rf
  {
    cdr << ros_message->steer_rf;
  }

  // Field name: steer_lf
  {
    cdr << ros_message->steer_lf;
  }

  // Field name: steer_ld
  {
    cdr << ros_message->steer_ld;
  }

  return true;
}

static bool _ChassisSolve__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _ChassisSolve__ros_msg_type * ros_message = static_cast<_ChassisSolve__ros_msg_type *>(untyped_ros_message);
  // Field name: rd
  {
    cdr >> ros_message->rd;
  }

  // Field name: rf
  {
    cdr >> ros_message->rf;
  }

  // Field name: ld
  {
    cdr >> ros_message->ld;
  }

  // Field name: lf
  {
    cdr >> ros_message->lf;
  }

  // Field name: steer_rd
  {
    cdr >> ros_message->steer_rd;
  }

  // Field name: steer_rf
  {
    cdr >> ros_message->steer_rf;
  }

  // Field name: steer_lf
  {
    cdr >> ros_message->steer_lf;
  }

  // Field name: steer_ld
  {
    cdr >> ros_message->steer_ld;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rm_interfaces
size_t get_serialized_size_rm_interfaces__msg__ChassisSolve(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ChassisSolve__ros_msg_type * ros_message = static_cast<const _ChassisSolve__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name rd
  {
    size_t item_size = sizeof(ros_message->rd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name rf
  {
    size_t item_size = sizeof(ros_message->rf);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name ld
  {
    size_t item_size = sizeof(ros_message->ld);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name lf
  {
    size_t item_size = sizeof(ros_message->lf);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name steer_rd
  {
    size_t item_size = sizeof(ros_message->steer_rd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name steer_rf
  {
    size_t item_size = sizeof(ros_message->steer_rf);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name steer_lf
  {
    size_t item_size = sizeof(ros_message->steer_lf);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name steer_ld
  {
    size_t item_size = sizeof(ros_message->steer_ld);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _ChassisSolve__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_rm_interfaces__msg__ChassisSolve(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rm_interfaces
size_t max_serialized_size_rm_interfaces__msg__ChassisSolve(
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

  // member: rd
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: rf
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: ld
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: lf
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: steer_rd
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: steer_rf
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: steer_lf
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: steer_ld
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = rm_interfaces__msg__ChassisSolve;
    is_plain =
      (
      offsetof(DataType, steer_ld) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _ChassisSolve__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_rm_interfaces__msg__ChassisSolve(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_ChassisSolve = {
  "rm_interfaces::msg",
  "ChassisSolve",
  _ChassisSolve__cdr_serialize,
  _ChassisSolve__cdr_deserialize,
  _ChassisSolve__get_serialized_size,
  _ChassisSolve__max_serialized_size
};

static rosidl_message_type_support_t _ChassisSolve__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_ChassisSolve,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rm_interfaces, msg, ChassisSolve)() {
  return &_ChassisSolve__type_support;
}

#if defined(__cplusplus)
}
#endif
