// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from rm_interfaces:msg/ChassisCmd.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "rm_interfaces/msg/detail/chassis_cmd__struct.hpp"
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

void ChassisCmd_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) rm_interfaces::msg::ChassisCmd(_init);
}

void ChassisCmd_fini_function(void * message_memory)
{
  auto typed_message = static_cast<rm_interfaces::msg::ChassisCmd *>(message_memory);
  typed_message->~ChassisCmd();
}

size_t size_function__ChassisCmd__damiao_motor_rd(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisCmd__damiao_motor_rd(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisCmd__damiao_motor_rd(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisCmd__damiao_motor_rd(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const uint8_t *>(
    get_const_function__ChassisCmd__damiao_motor_rd(untyped_member, index));
  auto & value = *reinterpret_cast<uint8_t *>(untyped_value);
  value = item;
}

void assign_function__ChassisCmd__damiao_motor_rd(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<uint8_t *>(
    get_function__ChassisCmd__damiao_motor_rd(untyped_member, index));
  const auto & value = *reinterpret_cast<const uint8_t *>(untyped_value);
  item = value;
}

void resize_function__ChassisCmd__damiao_motor_rd(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ChassisCmd__damiao_motor_rf(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisCmd__damiao_motor_rf(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisCmd__damiao_motor_rf(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisCmd__damiao_motor_rf(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const uint8_t *>(
    get_const_function__ChassisCmd__damiao_motor_rf(untyped_member, index));
  auto & value = *reinterpret_cast<uint8_t *>(untyped_value);
  value = item;
}

void assign_function__ChassisCmd__damiao_motor_rf(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<uint8_t *>(
    get_function__ChassisCmd__damiao_motor_rf(untyped_member, index));
  const auto & value = *reinterpret_cast<const uint8_t *>(untyped_value);
  item = value;
}

void resize_function__ChassisCmd__damiao_motor_rf(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ChassisCmd__damiao_motor_ld(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisCmd__damiao_motor_ld(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisCmd__damiao_motor_ld(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisCmd__damiao_motor_ld(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const uint8_t *>(
    get_const_function__ChassisCmd__damiao_motor_ld(untyped_member, index));
  auto & value = *reinterpret_cast<uint8_t *>(untyped_value);
  value = item;
}

void assign_function__ChassisCmd__damiao_motor_ld(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<uint8_t *>(
    get_function__ChassisCmd__damiao_motor_ld(untyped_member, index));
  const auto & value = *reinterpret_cast<const uint8_t *>(untyped_value);
  item = value;
}

void resize_function__ChassisCmd__damiao_motor_ld(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ChassisCmd__damiao_motor_lf(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisCmd__damiao_motor_lf(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisCmd__damiao_motor_lf(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisCmd__damiao_motor_lf(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const uint8_t *>(
    get_const_function__ChassisCmd__damiao_motor_lf(untyped_member, index));
  auto & value = *reinterpret_cast<uint8_t *>(untyped_value);
  value = item;
}

void assign_function__ChassisCmd__damiao_motor_lf(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<uint8_t *>(
    get_function__ChassisCmd__damiao_motor_lf(untyped_member, index));
  const auto & value = *reinterpret_cast<const uint8_t *>(untyped_value);
  item = value;
}

void resize_function__ChassisCmd__damiao_motor_lf(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember ChassisCmd_message_member_array[9] = {
  {
    "damiao_motor_rd",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisCmd, damiao_motor_rd),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisCmd__damiao_motor_rd,  // size() function pointer
    get_const_function__ChassisCmd__damiao_motor_rd,  // get_const(index) function pointer
    get_function__ChassisCmd__damiao_motor_rd,  // get(index) function pointer
    fetch_function__ChassisCmd__damiao_motor_rd,  // fetch(index, &value) function pointer
    assign_function__ChassisCmd__damiao_motor_rd,  // assign(index, value) function pointer
    resize_function__ChassisCmd__damiao_motor_rd  // resize(index) function pointer
  },
  {
    "damiao_motor_rf",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisCmd, damiao_motor_rf),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisCmd__damiao_motor_rf,  // size() function pointer
    get_const_function__ChassisCmd__damiao_motor_rf,  // get_const(index) function pointer
    get_function__ChassisCmd__damiao_motor_rf,  // get(index) function pointer
    fetch_function__ChassisCmd__damiao_motor_rf,  // fetch(index, &value) function pointer
    assign_function__ChassisCmd__damiao_motor_rf,  // assign(index, value) function pointer
    resize_function__ChassisCmd__damiao_motor_rf  // resize(index) function pointer
  },
  {
    "damiao_motor_ld",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisCmd, damiao_motor_ld),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisCmd__damiao_motor_ld,  // size() function pointer
    get_const_function__ChassisCmd__damiao_motor_ld,  // get_const(index) function pointer
    get_function__ChassisCmd__damiao_motor_ld,  // get(index) function pointer
    fetch_function__ChassisCmd__damiao_motor_ld,  // fetch(index, &value) function pointer
    assign_function__ChassisCmd__damiao_motor_ld,  // assign(index, value) function pointer
    resize_function__ChassisCmd__damiao_motor_ld  // resize(index) function pointer
  },
  {
    "damiao_motor_lf",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisCmd, damiao_motor_lf),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisCmd__damiao_motor_lf,  // size() function pointer
    get_const_function__ChassisCmd__damiao_motor_lf,  // get_const(index) function pointer
    get_function__ChassisCmd__damiao_motor_lf,  // get(index) function pointer
    fetch_function__ChassisCmd__damiao_motor_lf,  // fetch(index, &value) function pointer
    assign_function__ChassisCmd__damiao_motor_lf,  // assign(index, value) function pointer
    resize_function__ChassisCmd__damiao_motor_lf  // resize(index) function pointer
  },
  {
    "wheel_current_rd",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisCmd, wheel_current_rd),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "wheel_current_ld",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisCmd, wheel_current_ld),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "wheel_current_rf",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisCmd, wheel_current_rf),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "wheel_current_lf",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisCmd, wheel_current_lf),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "nuc_alive",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisCmd, nuc_alive),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers ChassisCmd_message_members = {
  "rm_interfaces::msg",  // message namespace
  "ChassisCmd",  // message name
  9,  // number of fields
  sizeof(rm_interfaces::msg::ChassisCmd),
  ChassisCmd_message_member_array,  // message members
  ChassisCmd_init_function,  // function to initialize message memory (memory has to be allocated)
  ChassisCmd_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t ChassisCmd_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &ChassisCmd_message_members,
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
get_message_type_support_handle<rm_interfaces::msg::ChassisCmd>()
{
  return &::rm_interfaces::msg::rosidl_typesupport_introspection_cpp::ChassisCmd_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rm_interfaces, msg, ChassisCmd)() {
  return &::rm_interfaces::msg::rosidl_typesupport_introspection_cpp::ChassisCmd_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
