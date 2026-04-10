// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from rm_interfaces:msg/ChassisState.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "rm_interfaces/msg/detail/chassis_state__struct.hpp"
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

void ChassisState_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) rm_interfaces::msg::ChassisState(_init);
}

void ChassisState_fini_function(void * message_memory)
{
  auto typed_message = static_cast<rm_interfaces::msg::ChassisState *>(message_memory);
  typed_message->~ChassisState();
}

size_t size_function__ChassisState__wheel_rd(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisState__wheel_rd(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisState__wheel_rd(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisState__wheel_rd(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__ChassisState__wheel_rd(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__ChassisState__wheel_rd(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__ChassisState__wheel_rd(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__ChassisState__wheel_rd(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ChassisState__wheel_rf(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisState__wheel_rf(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisState__wheel_rf(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisState__wheel_rf(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__ChassisState__wheel_rf(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__ChassisState__wheel_rf(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__ChassisState__wheel_rf(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__ChassisState__wheel_rf(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ChassisState__wheel_lf(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisState__wheel_lf(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisState__wheel_lf(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisState__wheel_lf(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__ChassisState__wheel_lf(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__ChassisState__wheel_lf(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__ChassisState__wheel_lf(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__ChassisState__wheel_lf(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ChassisState__wheel_ld(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisState__wheel_ld(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisState__wheel_ld(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisState__wheel_ld(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__ChassisState__wheel_ld(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__ChassisState__wheel_ld(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__ChassisState__wheel_ld(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__ChassisState__wheel_ld(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ChassisState__steer_rd(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisState__steer_rd(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisState__steer_rd(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisState__steer_rd(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__ChassisState__steer_rd(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__ChassisState__steer_rd(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__ChassisState__steer_rd(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__ChassisState__steer_rd(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ChassisState__steer_rf(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisState__steer_rf(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisState__steer_rf(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisState__steer_rf(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__ChassisState__steer_rf(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__ChassisState__steer_rf(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__ChassisState__steer_rf(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__ChassisState__steer_rf(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ChassisState__steer_lf(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisState__steer_lf(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisState__steer_lf(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisState__steer_lf(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__ChassisState__steer_lf(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__ChassisState__steer_lf(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__ChassisState__steer_lf(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__ChassisState__steer_lf(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ChassisState__steer_ld(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisState__steer_ld(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisState__steer_ld(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisState__steer_ld(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const int16_t *>(
    get_const_function__ChassisState__steer_ld(untyped_member, index));
  auto & value = *reinterpret_cast<int16_t *>(untyped_value);
  value = item;
}

void assign_function__ChassisState__steer_ld(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<int16_t *>(
    get_function__ChassisState__steer_ld(untyped_member, index));
  const auto & value = *reinterpret_cast<const int16_t *>(untyped_value);
  item = value;
}

void resize_function__ChassisState__steer_ld(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<int16_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ChassisState__steer_rd_d(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<float> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisState__steer_rd_d(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<float> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisState__steer_rd_d(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<float> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisState__steer_rd_d(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__ChassisState__steer_rd_d(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__ChassisState__steer_rd_d(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__ChassisState__steer_rd_d(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

void resize_function__ChassisState__steer_rd_d(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<float> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ChassisState__steer_rf_d(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<float> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisState__steer_rf_d(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<float> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisState__steer_rf_d(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<float> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisState__steer_rf_d(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__ChassisState__steer_rf_d(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__ChassisState__steer_rf_d(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__ChassisState__steer_rf_d(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

void resize_function__ChassisState__steer_rf_d(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<float> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ChassisState__steer_ld_d(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<float> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisState__steer_ld_d(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<float> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisState__steer_ld_d(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<float> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisState__steer_ld_d(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__ChassisState__steer_ld_d(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__ChassisState__steer_ld_d(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__ChassisState__steer_ld_d(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

void resize_function__ChassisState__steer_ld_d(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<float> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ChassisState__steer_lf_d(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<float> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisState__steer_lf_d(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<float> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisState__steer_lf_d(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<float> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisState__steer_lf_d(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__ChassisState__steer_lf_d(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__ChassisState__steer_lf_d(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__ChassisState__steer_lf_d(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

void resize_function__ChassisState__steer_lf_d(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<float> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ChassisState__structure_state(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ChassisState__structure_state(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void * get_function__ChassisState__structure_state(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__ChassisState__structure_state(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const uint8_t *>(
    get_const_function__ChassisState__structure_state(untyped_member, index));
  auto & value = *reinterpret_cast<uint8_t *>(untyped_value);
  value = item;
}

void assign_function__ChassisState__structure_state(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<uint8_t *>(
    get_function__ChassisState__structure_state(untyped_member, index));
  const auto & value = *reinterpret_cast<const uint8_t *>(untyped_value);
  item = value;
}

void resize_function__ChassisState__structure_state(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<uint8_t> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember ChassisState_message_member_array[13] = {
  {
    "wheel_rd",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisState, wheel_rd),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisState__wheel_rd,  // size() function pointer
    get_const_function__ChassisState__wheel_rd,  // get_const(index) function pointer
    get_function__ChassisState__wheel_rd,  // get(index) function pointer
    fetch_function__ChassisState__wheel_rd,  // fetch(index, &value) function pointer
    assign_function__ChassisState__wheel_rd,  // assign(index, value) function pointer
    resize_function__ChassisState__wheel_rd  // resize(index) function pointer
  },
  {
    "wheel_rf",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisState, wheel_rf),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisState__wheel_rf,  // size() function pointer
    get_const_function__ChassisState__wheel_rf,  // get_const(index) function pointer
    get_function__ChassisState__wheel_rf,  // get(index) function pointer
    fetch_function__ChassisState__wheel_rf,  // fetch(index, &value) function pointer
    assign_function__ChassisState__wheel_rf,  // assign(index, value) function pointer
    resize_function__ChassisState__wheel_rf  // resize(index) function pointer
  },
  {
    "wheel_lf",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisState, wheel_lf),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisState__wheel_lf,  // size() function pointer
    get_const_function__ChassisState__wheel_lf,  // get_const(index) function pointer
    get_function__ChassisState__wheel_lf,  // get(index) function pointer
    fetch_function__ChassisState__wheel_lf,  // fetch(index, &value) function pointer
    assign_function__ChassisState__wheel_lf,  // assign(index, value) function pointer
    resize_function__ChassisState__wheel_lf  // resize(index) function pointer
  },
  {
    "wheel_ld",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisState, wheel_ld),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisState__wheel_ld,  // size() function pointer
    get_const_function__ChassisState__wheel_ld,  // get_const(index) function pointer
    get_function__ChassisState__wheel_ld,  // get(index) function pointer
    fetch_function__ChassisState__wheel_ld,  // fetch(index, &value) function pointer
    assign_function__ChassisState__wheel_ld,  // assign(index, value) function pointer
    resize_function__ChassisState__wheel_ld  // resize(index) function pointer
  },
  {
    "steer_rd",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisState, steer_rd),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisState__steer_rd,  // size() function pointer
    get_const_function__ChassisState__steer_rd,  // get_const(index) function pointer
    get_function__ChassisState__steer_rd,  // get(index) function pointer
    fetch_function__ChassisState__steer_rd,  // fetch(index, &value) function pointer
    assign_function__ChassisState__steer_rd,  // assign(index, value) function pointer
    resize_function__ChassisState__steer_rd  // resize(index) function pointer
  },
  {
    "steer_rf",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisState, steer_rf),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisState__steer_rf,  // size() function pointer
    get_const_function__ChassisState__steer_rf,  // get_const(index) function pointer
    get_function__ChassisState__steer_rf,  // get(index) function pointer
    fetch_function__ChassisState__steer_rf,  // fetch(index, &value) function pointer
    assign_function__ChassisState__steer_rf,  // assign(index, value) function pointer
    resize_function__ChassisState__steer_rf  // resize(index) function pointer
  },
  {
    "steer_lf",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisState, steer_lf),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisState__steer_lf,  // size() function pointer
    get_const_function__ChassisState__steer_lf,  // get_const(index) function pointer
    get_function__ChassisState__steer_lf,  // get(index) function pointer
    fetch_function__ChassisState__steer_lf,  // fetch(index, &value) function pointer
    assign_function__ChassisState__steer_lf,  // assign(index, value) function pointer
    resize_function__ChassisState__steer_lf  // resize(index) function pointer
  },
  {
    "steer_ld",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisState, steer_ld),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisState__steer_ld,  // size() function pointer
    get_const_function__ChassisState__steer_ld,  // get_const(index) function pointer
    get_function__ChassisState__steer_ld,  // get(index) function pointer
    fetch_function__ChassisState__steer_ld,  // fetch(index, &value) function pointer
    assign_function__ChassisState__steer_ld,  // assign(index, value) function pointer
    resize_function__ChassisState__steer_ld  // resize(index) function pointer
  },
  {
    "steer_rd_d",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisState, steer_rd_d),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisState__steer_rd_d,  // size() function pointer
    get_const_function__ChassisState__steer_rd_d,  // get_const(index) function pointer
    get_function__ChassisState__steer_rd_d,  // get(index) function pointer
    fetch_function__ChassisState__steer_rd_d,  // fetch(index, &value) function pointer
    assign_function__ChassisState__steer_rd_d,  // assign(index, value) function pointer
    resize_function__ChassisState__steer_rd_d  // resize(index) function pointer
  },
  {
    "steer_rf_d",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisState, steer_rf_d),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisState__steer_rf_d,  // size() function pointer
    get_const_function__ChassisState__steer_rf_d,  // get_const(index) function pointer
    get_function__ChassisState__steer_rf_d,  // get(index) function pointer
    fetch_function__ChassisState__steer_rf_d,  // fetch(index, &value) function pointer
    assign_function__ChassisState__steer_rf_d,  // assign(index, value) function pointer
    resize_function__ChassisState__steer_rf_d  // resize(index) function pointer
  },
  {
    "steer_ld_d",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisState, steer_ld_d),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisState__steer_ld_d,  // size() function pointer
    get_const_function__ChassisState__steer_ld_d,  // get_const(index) function pointer
    get_function__ChassisState__steer_ld_d,  // get(index) function pointer
    fetch_function__ChassisState__steer_ld_d,  // fetch(index, &value) function pointer
    assign_function__ChassisState__steer_ld_d,  // assign(index, value) function pointer
    resize_function__ChassisState__steer_ld_d  // resize(index) function pointer
  },
  {
    "steer_lf_d",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisState, steer_lf_d),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisState__steer_lf_d,  // size() function pointer
    get_const_function__ChassisState__steer_lf_d,  // get_const(index) function pointer
    get_function__ChassisState__steer_lf_d,  // get(index) function pointer
    fetch_function__ChassisState__steer_lf_d,  // fetch(index, &value) function pointer
    assign_function__ChassisState__steer_lf_d,  // assign(index, value) function pointer
    resize_function__ChassisState__steer_lf_d  // resize(index) function pointer
  },
  {
    "structure_state",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rm_interfaces::msg::ChassisState, structure_state),  // bytes offset in struct
    nullptr,  // default value
    size_function__ChassisState__structure_state,  // size() function pointer
    get_const_function__ChassisState__structure_state,  // get_const(index) function pointer
    get_function__ChassisState__structure_state,  // get(index) function pointer
    fetch_function__ChassisState__structure_state,  // fetch(index, &value) function pointer
    assign_function__ChassisState__structure_state,  // assign(index, value) function pointer
    resize_function__ChassisState__structure_state  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers ChassisState_message_members = {
  "rm_interfaces::msg",  // message namespace
  "ChassisState",  // message name
  13,  // number of fields
  sizeof(rm_interfaces::msg::ChassisState),
  ChassisState_message_member_array,  // message members
  ChassisState_init_function,  // function to initialize message memory (memory has to be allocated)
  ChassisState_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t ChassisState_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &ChassisState_message_members,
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
get_message_type_support_handle<rm_interfaces::msg::ChassisState>()
{
  return &::rm_interfaces::msg::rosidl_typesupport_introspection_cpp::ChassisState_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, rm_interfaces, msg, ChassisState)() {
  return &::rm_interfaces::msg::rosidl_typesupport_introspection_cpp::ChassisState_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
