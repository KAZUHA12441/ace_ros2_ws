// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from rm_interfaces:msg/GimbalCmd.idl
// generated code does not contain a copyright notice
#include "rm_interfaces/msg/detail/gimbal_cmd__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rm_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "rm_interfaces/msg/detail/gimbal_cmd__struct.h"
#include "rm_interfaces/msg/detail/gimbal_cmd__functions.h"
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

#include "rosidl_runtime_c/primitives_sequence.h"  // damiao_pitch, damiao_roll, damiao_yaw
#include "rosidl_runtime_c/primitives_sequence_functions.h"  // damiao_pitch, damiao_roll, damiao_yaw

// forward declare type support functions


using _GimbalCmd__ros_msg_type = rm_interfaces__msg__GimbalCmd;

static bool _GimbalCmd__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _GimbalCmd__ros_msg_type * ros_message = static_cast<const _GimbalCmd__ros_msg_type *>(untyped_ros_message);
  // Field name: pitch
  {
    cdr << ros_message->pitch;
  }

  // Field name: roll
  {
    cdr << ros_message->roll;
  }

  // Field name: yaw
  {
    cdr << ros_message->yaw;
  }

  // Field name: fire_right_frist
  {
    cdr << ros_message->fire_right_frist;
  }

  // Field name: fire_left_frist
  {
    cdr << ros_message->fire_left_frist;
  }

  // Field name: fire_up_frist
  {
    cdr << ros_message->fire_up_frist;
  }

  // Field name: fire_right_second
  {
    cdr << ros_message->fire_right_second;
  }

  // Field name: fire_left_second
  {
    cdr << ros_message->fire_left_second;
  }

  // Field name: fire_up_second
  {
    cdr << ros_message->fire_up_second;
  }

  // Field name: image_lift
  {
    cdr << ros_message->image_lift;
  }

  // Field name: image_lift_state
  {
    cdr << ros_message->image_lift_state;
  }

  // Field name: damiao_pitch
  {
    size_t size = ros_message->damiao_pitch.size;
    auto array_ptr = ros_message->damiao_pitch.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: damiao_yaw
  {
    size_t size = ros_message->damiao_yaw.size;
    auto array_ptr = ros_message->damiao_yaw.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: damiao_roll
  {
    size_t size = ros_message->damiao_roll.size;
    auto array_ptr = ros_message->damiao_roll.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: nuc_alive
  {
    cdr << ros_message->nuc_alive;
  }

  return true;
}

static bool _GimbalCmd__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _GimbalCmd__ros_msg_type * ros_message = static_cast<_GimbalCmd__ros_msg_type *>(untyped_ros_message);
  // Field name: pitch
  {
    cdr >> ros_message->pitch;
  }

  // Field name: roll
  {
    cdr >> ros_message->roll;
  }

  // Field name: yaw
  {
    cdr >> ros_message->yaw;
  }

  // Field name: fire_right_frist
  {
    cdr >> ros_message->fire_right_frist;
  }

  // Field name: fire_left_frist
  {
    cdr >> ros_message->fire_left_frist;
  }

  // Field name: fire_up_frist
  {
    cdr >> ros_message->fire_up_frist;
  }

  // Field name: fire_right_second
  {
    cdr >> ros_message->fire_right_second;
  }

  // Field name: fire_left_second
  {
    cdr >> ros_message->fire_left_second;
  }

  // Field name: fire_up_second
  {
    cdr >> ros_message->fire_up_second;
  }

  // Field name: image_lift
  {
    cdr >> ros_message->image_lift;
  }

  // Field name: image_lift_state
  {
    cdr >> ros_message->image_lift_state;
  }

  // Field name: damiao_pitch
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->damiao_pitch.data) {
      rosidl_runtime_c__uint8__Sequence__fini(&ros_message->damiao_pitch);
    }
    if (!rosidl_runtime_c__uint8__Sequence__init(&ros_message->damiao_pitch, size)) {
      fprintf(stderr, "failed to create array for field 'damiao_pitch'");
      return false;
    }
    auto array_ptr = ros_message->damiao_pitch.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: damiao_yaw
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->damiao_yaw.data) {
      rosidl_runtime_c__uint8__Sequence__fini(&ros_message->damiao_yaw);
    }
    if (!rosidl_runtime_c__uint8__Sequence__init(&ros_message->damiao_yaw, size)) {
      fprintf(stderr, "failed to create array for field 'damiao_yaw'");
      return false;
    }
    auto array_ptr = ros_message->damiao_yaw.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: damiao_roll
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->damiao_roll.data) {
      rosidl_runtime_c__uint8__Sequence__fini(&ros_message->damiao_roll);
    }
    if (!rosidl_runtime_c__uint8__Sequence__init(&ros_message->damiao_roll, size)) {
      fprintf(stderr, "failed to create array for field 'damiao_roll'");
      return false;
    }
    auto array_ptr = ros_message->damiao_roll.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: nuc_alive
  {
    cdr >> ros_message->nuc_alive;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rm_interfaces
size_t get_serialized_size_rm_interfaces__msg__GimbalCmd(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _GimbalCmd__ros_msg_type * ros_message = static_cast<const _GimbalCmd__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name pitch
  {
    size_t item_size = sizeof(ros_message->pitch);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name roll
  {
    size_t item_size = sizeof(ros_message->roll);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name yaw
  {
    size_t item_size = sizeof(ros_message->yaw);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fire_right_frist
  {
    size_t item_size = sizeof(ros_message->fire_right_frist);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fire_left_frist
  {
    size_t item_size = sizeof(ros_message->fire_left_frist);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fire_up_frist
  {
    size_t item_size = sizeof(ros_message->fire_up_frist);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fire_right_second
  {
    size_t item_size = sizeof(ros_message->fire_right_second);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fire_left_second
  {
    size_t item_size = sizeof(ros_message->fire_left_second);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fire_up_second
  {
    size_t item_size = sizeof(ros_message->fire_up_second);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name image_lift
  {
    size_t item_size = sizeof(ros_message->image_lift);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name image_lift_state
  {
    size_t item_size = sizeof(ros_message->image_lift_state);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name damiao_pitch
  {
    size_t array_size = ros_message->damiao_pitch.size;
    auto array_ptr = ros_message->damiao_pitch.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name damiao_yaw
  {
    size_t array_size = ros_message->damiao_yaw.size;
    auto array_ptr = ros_message->damiao_yaw.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name damiao_roll
  {
    size_t array_size = ros_message->damiao_roll.size;
    auto array_ptr = ros_message->damiao_roll.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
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

static uint32_t _GimbalCmd__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_rm_interfaces__msg__GimbalCmd(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rm_interfaces
size_t max_serialized_size_rm_interfaces__msg__GimbalCmd(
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

  // member: pitch
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: roll
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: yaw
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: fire_right_frist
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: fire_left_frist
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: fire_up_frist
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: fire_right_second
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: fire_left_second
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: fire_up_second
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: image_lift
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: image_lift_state
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: damiao_pitch
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: damiao_yaw
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: damiao_roll
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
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
    using DataType = rm_interfaces__msg__GimbalCmd;
    is_plain =
      (
      offsetof(DataType, nuc_alive) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _GimbalCmd__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_rm_interfaces__msg__GimbalCmd(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_GimbalCmd = {
  "rm_interfaces::msg",
  "GimbalCmd",
  _GimbalCmd__cdr_serialize,
  _GimbalCmd__cdr_deserialize,
  _GimbalCmd__get_serialized_size,
  _GimbalCmd__max_serialized_size
};

static rosidl_message_type_support_t _GimbalCmd__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_GimbalCmd,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rm_interfaces, msg, GimbalCmd)() {
  return &_GimbalCmd__type_support;
}

#if defined(__cplusplus)
}
#endif
