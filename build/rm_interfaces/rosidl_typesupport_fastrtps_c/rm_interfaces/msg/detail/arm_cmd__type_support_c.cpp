// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from rm_interfaces:msg/ArmCmd.idl
// generated code does not contain a copyright notice
#include "rm_interfaces/msg/detail/arm_cmd__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rm_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "rm_interfaces/msg/detail/arm_cmd__struct.h"
#include "rm_interfaces/msg/detail/arm_cmd__functions.h"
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

#include "rosidl_runtime_c/primitives_sequence.h"  // clamp_claw, image, joint1, joint2, joint3, joint4, joint5, joint6
#include "rosidl_runtime_c/primitives_sequence_functions.h"  // clamp_claw, image, joint1, joint2, joint3, joint4, joint5, joint6

// forward declare type support functions


using _ArmCmd__ros_msg_type = rm_interfaces__msg__ArmCmd;

static bool _ArmCmd__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _ArmCmd__ros_msg_type * ros_message = static_cast<const _ArmCmd__ros_msg_type *>(untyped_ros_message);
  // Field name: joint1
  {
    size_t size = ros_message->joint1.size;
    auto array_ptr = ros_message->joint1.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: joint2
  {
    size_t size = ros_message->joint2.size;
    auto array_ptr = ros_message->joint2.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: joint3
  {
    size_t size = ros_message->joint3.size;
    auto array_ptr = ros_message->joint3.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: joint4
  {
    size_t size = ros_message->joint4.size;
    auto array_ptr = ros_message->joint4.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: joint5
  {
    size_t size = ros_message->joint5.size;
    auto array_ptr = ros_message->joint5.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: joint6
  {
    size_t size = ros_message->joint6.size;
    auto array_ptr = ros_message->joint6.data;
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

  // Field name: image_state
  {
    cdr << ros_message->image_state;
  }

  // Field name: clamp_claw
  {
    size_t size = ros_message->clamp_claw.size;
    auto array_ptr = ros_message->clamp_claw.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: clamp_claw_state
  {
    cdr << ros_message->clamp_claw_state;
  }

  // Field name: pump_state
  {
    cdr << ros_message->pump_state;
  }

  // Field name: nuc_alive
  {
    cdr << ros_message->nuc_alive;
  }

  return true;
}

static bool _ArmCmd__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _ArmCmd__ros_msg_type * ros_message = static_cast<_ArmCmd__ros_msg_type *>(untyped_ros_message);
  // Field name: joint1
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->joint1.data) {
      rosidl_runtime_c__uint8__Sequence__fini(&ros_message->joint1);
    }
    if (!rosidl_runtime_c__uint8__Sequence__init(&ros_message->joint1, size)) {
      fprintf(stderr, "failed to create array for field 'joint1'");
      return false;
    }
    auto array_ptr = ros_message->joint1.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: joint2
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->joint2.data) {
      rosidl_runtime_c__uint8__Sequence__fini(&ros_message->joint2);
    }
    if (!rosidl_runtime_c__uint8__Sequence__init(&ros_message->joint2, size)) {
      fprintf(stderr, "failed to create array for field 'joint2'");
      return false;
    }
    auto array_ptr = ros_message->joint2.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: joint3
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->joint3.data) {
      rosidl_runtime_c__uint8__Sequence__fini(&ros_message->joint3);
    }
    if (!rosidl_runtime_c__uint8__Sequence__init(&ros_message->joint3, size)) {
      fprintf(stderr, "failed to create array for field 'joint3'");
      return false;
    }
    auto array_ptr = ros_message->joint3.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: joint4
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->joint4.data) {
      rosidl_runtime_c__uint8__Sequence__fini(&ros_message->joint4);
    }
    if (!rosidl_runtime_c__uint8__Sequence__init(&ros_message->joint4, size)) {
      fprintf(stderr, "failed to create array for field 'joint4'");
      return false;
    }
    auto array_ptr = ros_message->joint4.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: joint5
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->joint5.data) {
      rosidl_runtime_c__uint8__Sequence__fini(&ros_message->joint5);
    }
    if (!rosidl_runtime_c__uint8__Sequence__init(&ros_message->joint5, size)) {
      fprintf(stderr, "failed to create array for field 'joint5'");
      return false;
    }
    auto array_ptr = ros_message->joint5.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: joint6
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->joint6.data) {
      rosidl_runtime_c__uint8__Sequence__fini(&ros_message->joint6);
    }
    if (!rosidl_runtime_c__uint8__Sequence__init(&ros_message->joint6, size)) {
      fprintf(stderr, "failed to create array for field 'joint6'");
      return false;
    }
    auto array_ptr = ros_message->joint6.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: image
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->image.data) {
      rosidl_runtime_c__uint8__Sequence__fini(&ros_message->image);
    }
    if (!rosidl_runtime_c__uint8__Sequence__init(&ros_message->image, size)) {
      fprintf(stderr, "failed to create array for field 'image'");
      return false;
    }
    auto array_ptr = ros_message->image.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: image_state
  {
    cdr >> ros_message->image_state;
  }

  // Field name: clamp_claw
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->clamp_claw.data) {
      rosidl_runtime_c__uint8__Sequence__fini(&ros_message->clamp_claw);
    }
    if (!rosidl_runtime_c__uint8__Sequence__init(&ros_message->clamp_claw, size)) {
      fprintf(stderr, "failed to create array for field 'clamp_claw'");
      return false;
    }
    auto array_ptr = ros_message->clamp_claw.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: clamp_claw_state
  {
    cdr >> ros_message->clamp_claw_state;
  }

  // Field name: pump_state
  {
    cdr >> ros_message->pump_state;
  }

  // Field name: nuc_alive
  {
    cdr >> ros_message->nuc_alive;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rm_interfaces
size_t get_serialized_size_rm_interfaces__msg__ArmCmd(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ArmCmd__ros_msg_type * ros_message = static_cast<const _ArmCmd__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name joint1
  {
    size_t array_size = ros_message->joint1.size;
    auto array_ptr = ros_message->joint1.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name joint2
  {
    size_t array_size = ros_message->joint2.size;
    auto array_ptr = ros_message->joint2.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name joint3
  {
    size_t array_size = ros_message->joint3.size;
    auto array_ptr = ros_message->joint3.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name joint4
  {
    size_t array_size = ros_message->joint4.size;
    auto array_ptr = ros_message->joint4.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name joint5
  {
    size_t array_size = ros_message->joint5.size;
    auto array_ptr = ros_message->joint5.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name joint6
  {
    size_t array_size = ros_message->joint6.size;
    auto array_ptr = ros_message->joint6.data;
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
  // field.name image_state
  {
    size_t item_size = sizeof(ros_message->image_state);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name clamp_claw
  {
    size_t array_size = ros_message->clamp_claw.size;
    auto array_ptr = ros_message->clamp_claw.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name clamp_claw_state
  {
    size_t item_size = sizeof(ros_message->clamp_claw_state);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name pump_state
  {
    size_t item_size = sizeof(ros_message->pump_state);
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

static uint32_t _ArmCmd__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_rm_interfaces__msg__ArmCmd(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_rm_interfaces
size_t max_serialized_size_rm_interfaces__msg__ArmCmd(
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

  // member: joint1
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: joint2
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: joint3
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: joint4
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: joint5
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: joint6
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: image
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: image_state
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: clamp_claw
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: clamp_claw_state
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: pump_state
  {
    size_t array_size = 1;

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
    using DataType = rm_interfaces__msg__ArmCmd;
    is_plain =
      (
      offsetof(DataType, nuc_alive) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _ArmCmd__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_rm_interfaces__msg__ArmCmd(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_ArmCmd = {
  "rm_interfaces::msg",
  "ArmCmd",
  _ArmCmd__cdr_serialize,
  _ArmCmd__cdr_deserialize,
  _ArmCmd__get_serialized_size,
  _ArmCmd__max_serialized_size
};

static rosidl_message_type_support_t _ArmCmd__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_ArmCmd,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rm_interfaces, msg, ArmCmd)() {
  return &_ArmCmd__type_support;
}

#if defined(__cplusplus)
}
#endif
