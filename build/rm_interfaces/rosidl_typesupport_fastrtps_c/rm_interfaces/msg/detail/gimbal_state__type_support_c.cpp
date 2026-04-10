// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from rm_interfaces:msg/GimbalState.idl
// generated code does not contain a copyright notice
#include "rm_interfaces/msg/detail/gimbal_state__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rm_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "rm_interfaces/msg/detail/gimbal_state__struct.h"
#include "rm_interfaces/msg/detail/gimbal_state__functions.h"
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

#include "rosidl_runtime_c/primitives_sequence.h"  // fire_left_frist, fire_left_second, fire_right_frist, fire_right_second, fire_up_frist, fire_up_second, image, pitch, roll, structure_state, yaw
#include "rosidl_runtime_c/primitives_sequence_functions.h"  // fire_left_frist, fire_left_second, fire_right_frist, fire_right_second, fire_up_frist, fire_up_second, image, pitch, roll, structure_state, yaw

// forward declare type support functions


using _GimbalState__ros_msg_type = rm_interfaces__msg__GimbalState;

static bool _GimbalState__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _GimbalState__ros_msg_type * ros_message = static_cast<const _GimbalState__ros_msg_type *>(untyped_ros_message);
  // Field name: pitch
  {
    size_t size = ros_message->pitch.size;
    auto array_ptr = ros_message->pitch.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: yaw
  {
    size_t size = ros_message->yaw.size;
    auto array_ptr = ros_message->yaw.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: roll
  {
    size_t size = ros_message->roll.size;
    auto array_ptr = ros_message->roll.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: image
  {
    size_t size = ros_message->image.size;
    auto array_ptr = ros_message->image.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: fire_right_frist
  {
    size_t size = ros_message->fire_right_frist.size;
    auto array_ptr = ros_message->fire_right_frist.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: fire_left_frist
  {
    size_t size = ros_message->fire_left_frist.size;
    auto array_ptr = ros_message->fire_left_frist.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: fire_up_frist
  {
    size_t size = ros_message->fire_up_frist.size;
    auto array_ptr = ros_message->fire_up_frist.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: fire_right_second
  {
    size_t size = ros_message->fire_right_second.size;
    auto array_ptr = ros_message->fire_right_second.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: fire_left_second
  {
    size_t size = ros_message->fire_left_second.size;
    auto array_ptr = ros_message->fire_left_second.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: fire_up_second
  {
    size_t size = ros_message->fire_up_second.size;
    auto array_ptr = ros_message->fire_up_second.data;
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

static bool _GimbalState__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _GimbalState__ros_msg_type * ros_message = static_cast<_GimbalState__ros_msg_type *>(untyped_ros_message);
  // Field name: pitch
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->pitch.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->pitch);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->pitch, size)) {
      fprintf(stderr, "failed to create array for field 'pitch'");
      return false;
    }
    auto array_ptr = ros_message->pitch.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: yaw
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->yaw.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->yaw);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->yaw, size)) {
      fprintf(stderr, "failed to create array for field 'yaw'");
      return false;
    }
    auto array_ptr = ros_message->yaw.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: roll
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->roll.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->roll);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->roll, size)) {
      fprintf(stderr, "failed to create array for field 'roll'");
      return false;
    }
    auto array_ptr = ros_message->roll.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: image
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->image.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->image);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->image, size)) {
      fprintf(stderr, "failed to create array for field 'image'");
      return false;
    }
    auto array_ptr = ros_message->image.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: fire_right_frist
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->fire_right_frist.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->fire_right_frist);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->fire_right_frist, size)) {
      fprintf(stderr, "failed to create array for field 'fire_right_frist'");
      return false;
    }
    auto array_ptr = ros_message->fire_right_frist.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: fire_left_frist
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->fire_left_frist.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->fire_left_frist);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->fire_left_frist, size)) {
      fprintf(stderr, "failed to create array for field 'fire_left_frist'");
      return false;
    }
    auto array_ptr = ros_message->fire_left_frist.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: fire_up_frist
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->fire_up_frist.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->fire_up_frist);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->fire_up_frist, size)) {
      fprintf(stderr, "failed to create array for field 'fire_up_frist'");
      return false;
    }
    auto array_ptr = ros_message->fire_up_frist.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: fire_right_second
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->fire_right_second.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->fire_right_second);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->fire_right_second, size)) {
      fprintf(stderr, "failed to create array for field 'fire_right_second'");
      return false;
    }
    auto array_ptr = ros_message->fire_right_second.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: fire_left_second
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->fire_left_second.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->fire_left_second);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->fire_left_second, size)) {
      fprintf(stderr, "failed to create array for field 'fire_left_second'");
      return false;
    }
    auto array_ptr = ros_message->fire_left_second.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: fire_up_second
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->fire_up_second.data) {
      rosidl_runtime_c__int16__Sequence__fini(&ros_message->fire_up_second);
    }
    if (!rosidl_runtime_c__int16__Sequence__init(&ros_message->fire_up_second, size)) {
      fprintf(stderr, "failed to create array for field 'fire_up_second'");
      return false;
    }
    auto array_ptr = ros_message->fire_up_second.data;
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
size_t get_serialized_size_rm_interfaces__msg__GimbalState(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _GimbalState__ros_msg_type * ros_message = static_cast<const _GimbalState__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name pitch
  {
    size_t array_size = ros_message->pitch.size;
    auto array_ptr = ros_message->pitch.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name yaw
  {
    size_t array_size = ros_message->yaw.size;
    auto array_ptr = ros_message->yaw.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name roll
  {
    size_t array_size = ros_message->roll.size;
    auto array_ptr = ros_message->roll.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name image
  {
    size_t array_size = ros_message->image.size;
    auto array_ptr = ros_message->image.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fire_right_frist
  {
    size_t array_size = ros_message->fire_right_frist.size;
    auto array_ptr = ros_message->fire_right_frist.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fire_left_frist
  {
    size_t array_size = ros_message->fire_left_frist.size;
    auto array_ptr = ros_message->fire_left_frist.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fire_up_frist
  {
    size_t array_size = ros_message->fire_up_frist.size;
    auto array_ptr = ros_message->fire_up_frist.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fire_right_second
  {
    size_t array_size = ros_message->fire_right_second.size;
    auto array_ptr = ros_message->fire_right_second.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fire_left_second
  {
    size_t array_size = ros_message->fire_left_second.size;
    auto array_ptr = ros_message->fire_left_second.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fire_up_second
  {
    size_t array_size = ros_message->fire_up_second.size;
    auto array_ptr = ros_message->fire_up_second.data;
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

static uint32_t _GimbalState__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_rm_interfaces__msg__GimbalState(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rm_interfaces
size_t max_serialized_size_rm_interfaces__msg__GimbalState(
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
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: yaw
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
  // member: roll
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
  // member: image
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
  // member: fire_right_frist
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
  // member: fire_left_frist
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
  // member: fire_up_frist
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
  // member: fire_right_second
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
  // member: fire_left_second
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
  // member: fire_up_second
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
    using DataType = rm_interfaces__msg__GimbalState;
    is_plain =
      (
      offsetof(DataType, structure_state) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _GimbalState__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_rm_interfaces__msg__GimbalState(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_GimbalState = {
  "rm_interfaces::msg",
  "GimbalState",
  _GimbalState__cdr_serialize,
  _GimbalState__cdr_deserialize,
  _GimbalState__get_serialized_size,
  _GimbalState__max_serialized_size
};

static rosidl_message_type_support_t _GimbalState__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_GimbalState,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rm_interfaces, msg, GimbalState)() {
  return &_GimbalState__type_support;
}

#if defined(__cplusplus)
}
#endif
