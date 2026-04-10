// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from rm_interfaces:msg/GimbalState.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "rm_interfaces/msg/detail/gimbal_state__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace rm_interfaces
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void GimbalState_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) rm_interfaces::msg::GimbalState(_init);
}

void GimbalState_fini_function(void * message_memory)
{
  auto typed_message = static_cast<rm_interfaces::msg::GimbalState *>(message_memory);
  typed_message->~GimbalState();
}

size_t size_function__GimbalState__pitch(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__GimbalState__pitch(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__GimbalState__pitch(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__GimbalState__pitch(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__GimbalState__pitch(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__GimbalState__pitch(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__GimbalState__pitch(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__GimbalState__pitch(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__GimbalState__yaw(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__GimbalState__yaw(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__GimbalState__yaw(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__GimbalState__yaw(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__GimbalState__yaw(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__GimbalState__yaw(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__GimbalState__yaw(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__GimbalState__yaw(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__GimbalState__roll(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__GimbalState__roll(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__GimbalState__roll(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__GimbalState__roll(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__GimbalState__roll(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__GimbalState__roll(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__GimbalState__roll(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__GimbalState__roll(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__GimbalState__image(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__GimbalState__image(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__GimbalState__image(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__GimbalState__image(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__GimbalState__image(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__GimbalState__image(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__GimbalState__image(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__GimbalState__image(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__GimbalState__fire_right_frist(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__GimbalState__fire_right_frist(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__GimbalState__fire_right_frist(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__GimbalState__fire_right_frist(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__GimbalState__fire_right_frist(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__GimbalState__fire_right_frist(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__GimbalState__fire_right_frist(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__GimbalState__fire_right_frist(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__GimbalState__fire_left_frist(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__GimbalState__fire_left_frist(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__GimbalState__fire_left_frist(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__GimbalState__fire_left_frist(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__GimbalState__fire_left_frist(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__GimbalState__fire_left_frist(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__GimbalState__fire_left_frist(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__GimbalState__fire_left_frist(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__GimbalState__fire_up_frist(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__GimbalState__fire_up_frist(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__GimbalState__fire_up_frist(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__GimbalState__fire_up_frist(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__GimbalState__fire_up_frist(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__GimbalState__fire_up_frist(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__GimbalState__fire_up_frist(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__GimbalState__fire_up_frist(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__GimbalState__fire_right_second(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__GimbalState__fire_right_second(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__GimbalState__fire_right_second(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__GimbalState__fire_right_second(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__GimbalState__fire_right_second(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__GimbalState__fire_right_second(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__GimbalState__fire_right_second(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__GimbalState__fire_right_second(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__GimbalState__fire_left_second(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__GimbalState__fire_left_second(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__GimbalState__fire_left_second(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__GimbalState__fire_left_second(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__GimbalState__fire_left_second(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__GimbalState__fire_left_second(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__GimbalState__fire_left_second(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__GimbalState__fire_left_second(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__GimbalState__fire_up_second(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__GimbalState__fire_up_second(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__GimbalState__fire_up_second(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__GimbalState__fire_up_second(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__GimbalState__fire_up_second(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__GimbalState__fire_up_second(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__GimbalState__fire_up_second(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__GimbalState__fire_up_second(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__GimbalState__structure_state(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__GimbalState__structure_state(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void * get_function__GimbalState__structure_state(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__GimbalState__structure_state(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const uint8_t *>(
    get_const_function__GimbalState__structure_state(untyped_member, index));
  auto & value = *reinterpret_cast<uint8_t *>(untyped_value);
  value = item;
}

void assign_function__GimbalState__structure_state(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<uint8_t *>(
    get_function__GimbalState__structure_state(untyped_member, index));
  const auto & value = *reinterpret_cast<const uint8_t *>(untyped_value);
  item = value;
}

void resize_function__GimbalState__structure_state(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember GimbalState_message_member_array[11] = {
  {
    "pitch",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::GimbalState, pitch),  // bytes offset in struct
    nullptr,  // default value
    size_function__GimbalState__pitch,  // size() function pointer
    get_const_function__GimbalState__pitch,  // get_const(index) function pointer
    get_function__GimbalState__pitch,  // get(index) function pointer
    fetch_function__GimbalState__pitch,  // fetch(index, &value) function pointer
    assign_function__GimbalState__pitch,  // assign(index, value) function pointer
    resize_function__GimbalState__pitch  // resize(index) function pointer
  },
  {
    "yaw",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::GimbalState, yaw),  // bytes offset in struct
    nullptr,  // default value
    size_function__GimbalState__yaw,  // size() function pointer
    get_const_function__GimbalState__yaw,  // get_const(index) function pointer
    get_function__GimbalState__yaw,  // get(index) function pointer
    fetch_function__GimbalState__yaw,  // fetch(index, &value) function pointer
    assign_function__GimbalState__yaw,  // assign(index, value) function pointer
    resize_function__GimbalState__yaw  // resize(index) function pointer
  },
  {
    "roll",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::GimbalState, roll),  // bytes offset in struct
    nullptr,  // default value
    size_function__GimbalState__roll,  // size() function pointer
    get_const_function__GimbalState__roll,  // get_const(index) function pointer
    get_function__GimbalState__roll,  // get(index) function pointer
    fetch_function__GimbalState__roll,  // fetch(index, &value) function pointer
    assign_function__GimbalState__roll,  // assign(index, value) function pointer
    resize_function__GimbalState__roll  // resize(index) function pointer
  },
  {
    "image",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::GimbalState, image),  // bytes offset in struct
    nullptr,  // default value
    size_function__GimbalState__image,  // size() function pointer
    get_const_function__GimbalState__image,  // get_const(index) function pointer
    get_function__GimbalState__image,  // get(index) function pointer
    fetch_function__GimbalState__image,  // fetch(index, &value) function pointer
    assign_function__GimbalState__image,  // assign(index, value) function pointer
    resize_function__GimbalState__image  // resize(index) function pointer
  },
  {
    "fire_right_frist",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::GimbalState, fire_right_frist),  // bytes offset in struct
    nullptr,  // default value
    size_function__GimbalState__fire_right_frist,  // size() function pointer
    get_const_function__GimbalState__fire_right_frist,  // get_const(index) function pointer
    get_function__GimbalState__fire_right_frist,  // get(index) function pointer
    fetch_function__GimbalState__fire_right_frist,  // fetch(index, &value) function pointer
    assign_function__GimbalState__fire_right_frist,  // assign(index, value) function pointer
    resize_function__GimbalState__fire_right_frist  // resize(index) function pointer
  },
  {
    "fire_left_frist",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::GimbalState, fire_left_frist),  // bytes offset in struct
    nullptr,  // default value
    size_function__GimbalState__fire_left_frist,  // size() function pointer
    get_const_function__GimbalState__fire_left_frist,  // get_const(index) function pointer
    get_function__GimbalState__fire_left_frist,  // get(index) function pointer
    fetch_function__GimbalState__fire_left_frist,  // fetch(index, &value) function pointer
    assign_function__GimbalState__fire_left_frist,  // assign(index, value) function pointer
    resize_function__GimbalState__fire_left_frist  // resize(index) function pointer
  },
  {
    "fire_up_frist",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::GimbalState, fire_up_frist),  // bytes offset in struct
    nullptr,  // default value
    size_function__GimbalState__fire_up_frist,  // size() function pointer
    get_const_function__GimbalState__fire_up_frist,  // get_const(index) function pointer
    get_function__GimbalState__fire_up_frist,  // get(index) function pointer
    fetch_function__GimbalState__fire_up_frist,  // fetch(index, &value) function pointer
    assign_function__GimbalState__fire_up_frist,  // assign(index, value) function pointer
    resize_function__GimbalState__fire_up_frist  // resize(index) function pointer
  },
  {
    "fire_right_second",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::GimbalState, fire_right_second),  // bytes offset in struct
    nullptr,  // default value
    size_function__GimbalState__fire_right_second,  // size() function pointer
    get_const_function__GimbalState__fire_right_second,  // get_const(index) function pointer
    get_function__GimbalState__fire_right_second,  // get(index) function pointer
    fetch_function__GimbalState__fire_right_second,  // fetch(index, &value) function pointer
    assign_function__GimbalState__fire_right_second,  // assign(index, value) function pointer
    resize_function__GimbalState__fire_right_second  // resize(index) function pointer
  },
  {
    "fire_left_second",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::GimbalState, fire_left_second),  // bytes offset in struct
    nullptr,  // default value
    size_function__GimbalState__fire_left_second,  // size() function pointer
    get_const_function__GimbalState__fire_left_second,  // get_const(index) function pointer
    get_function__GimbalState__fire_left_second,  // get(index) function pointer
    fetch_function__GimbalState__fire_left_second,  // fetch(index, &value) function pointer
    assign_function__GimbalState__fire_left_second,  // assign(index, value) function pointer
    resize_function__GimbalState__fire_left_second  // resize(index) function pointer
  },
  {
    "fire_up_second",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::GimbalState, fire_up_second),  // bytes offset in struct
    nullptr,  // default value
    size_function__GimbalState__fire_up_second,  // size() function pointer
    get_const_function__GimbalState__fire_up_second,  // get_const(index) function pointer
    get_function__GimbalState__fire_up_second,  // get(index) function pointer
    fetch_function__GimbalState__fire_up_second,  // fetch(index, &value) function pointer
    assign_function__GimbalState__fire_up_second,  // assign(index, value) function pointer
    resize_function__GimbalState__fire_up_second  // resize(index) function pointer
  },
  {
    "structure_state",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::GimbalState, structure_state),  // bytes offset in struct
    nullptr,  // default value
    size_function__GimbalState__structure_state,  // size() function pointer
    get_const_function__GimbalState__structure_state,  // get_const(index) function pointer
    get_function__GimbalState__structure_state,  // get(index) function pointer
    fetch_function__GimbalState__structure_state,  // fetch(index, &value) function pointer
    assign_function__GimbalState__structure_state,  // assign(index, value) function pointer
    resize_function__GimbalState__structure_state  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers GimbalState_message_members = {
  "rm_interfaces::msg",  // message namespace
  "GimbalState",  // message name
  11,  // number of fields
  sizeof(rm_interfaces::msg::GimbalState),
  GimbalState_message_member_array,  // message members
  GimbalState_init_function,  // function to initialize message memory (memory has to be allocated)
  GimbalState_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t GimbalState_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &GimbalState_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace rm_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<rm_interfaces::msg::GimbalState>()
{
  return &::rm_interfaces::msg::rosidl_typesupport_introspection_cpp::GimbalState_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rm_interfaces, msg, GimbalState)() {
  return &::rm_interfaces::msg::rosidl_typesupport_introspection_cpp::GimbalState_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
