// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rm_interfaces:msg/MasterChassisCmd.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__MASTER_CHASSIS_CMD__TRAITS_HPP_
#define RM_INTERFACES__MSG__DETAIL__MASTER_CHASSIS_CMD__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "rm_interfaces/msg/detail/master_chassis_cmd__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace rm_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const MasterChassisCmd & msg,
  std::ostream & out)
{
  out << "{";
  // member: x_set
  {
    out << "x_set: ";
    rosidl_generator_traits::value_to_yaml(msg.x_set, out);
    out << ", ";
  }

  // member: y_set
  {
    out << "y_set: ";
    rosidl_generator_traits::value_to_yaml(msg.y_set, out);
    out << ", ";
  }

  // member: yaw_set
  {
    out << "yaw_set: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_set, out);
    out << ", ";
  }

  // member: state
  {
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MasterChassisCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: x_set
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x_set: ";
    rosidl_generator_traits::value_to_yaml(msg.x_set, out);
    out << "\n";
  }

  // member: y_set
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y_set: ";
    rosidl_generator_traits::value_to_yaml(msg.y_set, out);
    out << "\n";
  }

  // member: yaw_set
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "yaw_set: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_set, out);
    out << "\n";
  }

  // member: state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MasterChassisCmd & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace rm_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use rm_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rm_interfaces::msg::MasterChassisCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  rm_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rm_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const rm_interfaces::msg::MasterChassisCmd & msg)
{
  return rm_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<rm_interfaces::msg::MasterChassisCmd>()
{
  return "rm_interfaces::msg::MasterChassisCmd";
}

template<>
inline const char * name<rm_interfaces::msg::MasterChassisCmd>()
{
  return "rm_interfaces/msg/MasterChassisCmd";
}

template<>
struct has_fixed_size<rm_interfaces::msg::MasterChassisCmd>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<rm_interfaces::msg::MasterChassisCmd>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<rm_interfaces::msg::MasterChassisCmd>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RM_INTERFACES__MSG__DETAIL__MASTER_CHASSIS_CMD__TRAITS_HPP_
