// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rm_interfaces:msg/ChassisSolve.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__CHASSIS_SOLVE__TRAITS_HPP_
#define RM_INTERFACES__MSG__DETAIL__CHASSIS_SOLVE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "rm_interfaces/msg/detail/chassis_solve__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace rm_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const ChassisSolve & msg,
  std::ostream & out)
{
  out << "{";
  // member: rd
  {
    out << "rd: ";
    rosidl_generator_traits::value_to_yaml(msg.rd, out);
    out << ", ";
  }

  // member: rf
  {
    out << "rf: ";
    rosidl_generator_traits::value_to_yaml(msg.rf, out);
    out << ", ";
  }

  // member: ld
  {
    out << "ld: ";
    rosidl_generator_traits::value_to_yaml(msg.ld, out);
    out << ", ";
  }

  // member: lf
  {
    out << "lf: ";
    rosidl_generator_traits::value_to_yaml(msg.lf, out);
    out << ", ";
  }

  // member: steer_rd
  {
    out << "steer_rd: ";
    rosidl_generator_traits::value_to_yaml(msg.steer_rd, out);
    out << ", ";
  }

  // member: steer_rf
  {
    out << "steer_rf: ";
    rosidl_generator_traits::value_to_yaml(msg.steer_rf, out);
    out << ", ";
  }

  // member: steer_lf
  {
    out << "steer_lf: ";
    rosidl_generator_traits::value_to_yaml(msg.steer_lf, out);
    out << ", ";
  }

  // member: steer_ld
  {
    out << "steer_ld: ";
    rosidl_generator_traits::value_to_yaml(msg.steer_ld, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ChassisSolve & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: rd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rd: ";
    rosidl_generator_traits::value_to_yaml(msg.rd, out);
    out << "\n";
  }

  // member: rf
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rf: ";
    rosidl_generator_traits::value_to_yaml(msg.rf, out);
    out << "\n";
  }

  // member: ld
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ld: ";
    rosidl_generator_traits::value_to_yaml(msg.ld, out);
    out << "\n";
  }

  // member: lf
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lf: ";
    rosidl_generator_traits::value_to_yaml(msg.lf, out);
    out << "\n";
  }

  // member: steer_rd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "steer_rd: ";
    rosidl_generator_traits::value_to_yaml(msg.steer_rd, out);
    out << "\n";
  }

  // member: steer_rf
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "steer_rf: ";
    rosidl_generator_traits::value_to_yaml(msg.steer_rf, out);
    out << "\n";
  }

  // member: steer_lf
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "steer_lf: ";
    rosidl_generator_traits::value_to_yaml(msg.steer_lf, out);
    out << "\n";
  }

  // member: steer_ld
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "steer_ld: ";
    rosidl_generator_traits::value_to_yaml(msg.steer_ld, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ChassisSolve & msg, bool use_flow_style = false)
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
  const rm_interfaces::msg::ChassisSolve & msg,
  std::ostream & out, size_t indentation = 0)
{
  rm_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rm_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const rm_interfaces::msg::ChassisSolve & msg)
{
  return rm_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<rm_interfaces::msg::ChassisSolve>()
{
  return "rm_interfaces::msg::ChassisSolve";
}

template<>
inline const char * name<rm_interfaces::msg::ChassisSolve>()
{
  return "rm_interfaces/msg/ChassisSolve";
}

template<>
struct has_fixed_size<rm_interfaces::msg::ChassisSolve>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<rm_interfaces::msg::ChassisSolve>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<rm_interfaces::msg::ChassisSolve>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RM_INTERFACES__MSG__DETAIL__CHASSIS_SOLVE__TRAITS_HPP_
