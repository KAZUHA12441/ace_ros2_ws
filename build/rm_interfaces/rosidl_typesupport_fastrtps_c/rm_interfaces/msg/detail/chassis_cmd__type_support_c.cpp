// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from rm_interfaces:msg/ChassisCmd.idl
// generated code does not contain a copyright notice
#include "rm_interfaces/msg/detail/chassis_cmd__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rm_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "rm_interfaces/msg/detail/chassis_cmd__struct.h"
#include "rm_interfaces/msg/detail/chassis_cmd__functions.h"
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

#include "rosidl_runtime_c/primitives_sequence.h"  // damiao_motor_ld, damiao_motor_lf, damiao_motor_rd, damiao_motor_rf
#include "rosidl_runtime_c/primitives_sequence_functions.h"  // damiao_motor_ld, damiao_motor_lf, damiao_motor_rd, damiao_motor_rf

// forward declare type support functions


using _ChassisCmd__ros_msg_type = rm_interfaces__msg__ChassisCmd;

static bool _ChassisCmd__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _ChassisCmd__ros_msg_type * ros_message = static_cast<const _ChassisCmd__ros_msg_type *>(untyped_ros_message);
  // Field name: damiao_motor_rd
  {
    size_t size = ros_message->damiao_motor_rd.size;
    auto array_ptr = ros_message->damiao_motor_rd.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: damiao_motor_rf
  {
    size_t size = ros_message->damiao_motor_rf.size;
    auto array_ptr = ros_message->damiao_motor_rf.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: damiao_motor_ld
  {
    size_t size = ros_message->damiao_motor_ld.size;
    auto array_ptr = ros_message->damiao_motor_ld.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: damiao_motor_lf
  {
    size_t size = ros_message->damiao_motor_lf.size;
    auto array_ptr = ros_message->damiao_motor_lf.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: wheel_current_rd
  {
    cdr << ros_message->wheel_current_rd;
  }

  // Field name: wheel_current_ld
  {
    cdr << ros_message->wheel_current_ld;
  }

  // Field name: wheel_current_rf
  {
    cdr << ros_message->wheel_current_rf;
  }

  // Field name: wheel_current_lf
  {
    cdr << ros_message->wheel_current_lf;
  }

  // Field name: nuc_alive
  {
    cdr << ros_message->nuc_alive;
  }

  return true;
}

static bool _ChassisCmd__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _ChassisCmd__ros_msg_type * ros_message = static_cast<_ChassisCmd__ros_msg_type *>(untyped_ros_message);
  // Field name: damiao_motor_rd
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->damiao_motor_rd.data) {
      rosidl_runtime_c__uint8__Sequence__fini(&ros_message->damiao_motor_rd);
    }
    if (!rosidl_runtime_c__uint8__Sequence__init(&ros_message->damiao_motor_rd, size)) {
      fprintf(stderr, "failed to create array for field 'damiao_motor_rd'");
      return false;
    }
    auto array_ptr = ros_message->damiao_motor_rd.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: damiao_motor_rf
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->damiao_motor_rf.data) {
      rosidl_runtime_c__uint8__Sequence__fini(&ros_message->damiao_motor_rf);
    }
    if (!rosidl_runtime_c__uint8__Sequence__init(&ros_message->damiao_motor_rf, size)) {
      fprintf(stderr, "failed to create array for field 'damiao_motor_rf'");
      return false;
    }
    auto array_ptr = ros_message->damiao_motor_rf.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: damiao_motor_ld
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->damiao_motor_ld.data) {
      rosidl_runtime_c__uint8__Sequence__fini(&ros_message->damiao_motor_ld);
    }
    if (!rosidl_runtime_c__uint8__Sequence__init(&ros_message->damiao_motor_ld, size)) {
      fprintf(stderr, "failed to create array for field 'damiao_motor_ld'");
      return false;
    }
    auto array_ptr = ros_message->damiao_motor_ld.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: damiao_motor_lf
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->damiao_motor_lf.data) {
      rosidl_runtime_c__uint8__Sequence__fini(&ros_message->damiao_motor_lf);
    }
    if (!rosidl_runtime_c__uint8__Sequence__init(&ros_message->damiao_motor_lf, size)) {
      fprintf(stderr, "failed to create array for field 'damiao_motor_lf'");
      return false;
    }
    auto array_ptr = ros_message->damiao_motor_lf.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: wheel_current_rd
  {
    cdr >> ros_message->wheel_current_rd;
  }

  // Field name: wheel_current_ld
  {
    cdr >> ros_message->wheel_current_ld;
  }

  // Field name: wheel_current_rf
  {
    cdr >> ros_message->wheel_current_rf;
  }

  // Field name: wheel_current_lf
  {
    cdr >> ros_message->wheel_current_lf;
  }

  // Field name: nuc_alive
  {
    cdr >> ros_message->nuc_alive;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rm_interfaces
size_t get_serialized_size_rm_interfaces__msg__ChassisCmd(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ChassisCmd__ros_msg_type * ros_message = static_cast<const _ChassisCmd__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name damiao_motor_rd
  {
    size_t array_size = ros_message->damiao_motor_rd.size;
    auto array_ptr = ros_message->damiao_motor_rd.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name damiao_motor_rf
  {
    size_t array_size = ros_message->damiao_motor_rf.size;
    auto array_ptr = ros_message->damiao_motor_rf.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name damiao_motor_ld
  {
    size_t array_size = ros_message->damiao_motor_ld.size;
    auto array_ptr = ros_message->damiao_motor_ld.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name damiao_motor_lf
  {
    size_t array_size = ros_message->damiao_motor_lf.size;
    auto array_ptr = ros_message->damiao_motor_lf.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name wheel_current_rd
  {
    size_t item_size = sizeof(ros_message->wheel_current_rd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name wheel_current_ld
  {
    size_t item_size = sizeof(ros_message->wheel_current_ld);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name wheel_current_rf
  {
    size_t item_size = sizeof(ros_message->wheel_current_rf);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name wheel_current_lf
  {
    size_t item_size = sizeof(ros_message->wheel_current_lf);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name nuc_alive
  {
    size_t item_size = sizeof(ros_message->nuc_alive);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _ChassisCmd__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_rm_interfaces__msg__ChassisCmd(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rm_interfaces
size_t max_serialized_size_rm_interfaces__msg__ChassisCmd(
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

  // member: damiao_motor_rd
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: damiao_motor_rf
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: damiao_motor_ld
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: damiao_motor_lf
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: wheel_current_rd
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: wheel_current_ld
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: wheel_current_rf
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: wheel_current_lf
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: nuc_alive
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = rm_interfaces__msg__ChassisCmd;
    is_plain =
      (
      offsetof(DataType, nuc_alive) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _ChassisCmd__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_rm_interfaces__msg__ChassisCmd(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_ChassisCmd = {
  "rm_interfaces::msg",
  "ChassisCmd",
  _ChassisCmd__cdr_serialize,
  _ChassisCmd__cdr_deserialize,
  _ChassisCmd__get_serialized_size,
  _ChassisCmd__max_serialized_size
};

static rosidl_message_type_support_t _ChassisCmd__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_ChassisCmd,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rm_interfaces, msg, ChassisCmd)() {
  return &_ChassisCmd__type_support;
}

#if defined(__cplusplus)
}
#endif
