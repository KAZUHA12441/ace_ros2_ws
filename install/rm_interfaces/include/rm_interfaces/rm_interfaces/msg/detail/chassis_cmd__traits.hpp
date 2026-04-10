// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rm_interfaces:msg/ChassisCmd.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__CHASSIS_CMD__TRAITS_HPP_
#define RM_INTERFACES__MSG__DETAIL__CHASSIS_CMD__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "rm_interfaces/msg/detail/chassis_cmd__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace rm_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const ChassisCmd & msg,
  std::ostream & out)
{
  out << "{";
  // member: damiao_motor_rd
  {
    if (msg.damiao_motor_rd.size() == 0) {
      out << "damiao_motor_rd: []";
    } else {
      out << "damiao_motor_rd: [";
      size_t pending_items = msg.damiao_motor_rd.size();
      for (auto item : msg.damiao_motor_rd) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: damiao_motor_rf
  {
    if (msg.damiao_motor_rf.size() == 0) {
      out << "damiao_motor_rf: []";
    } else {
      out << "damiao_motor_rf: [";
      size_t pending_items = msg.damiao_motor_rf.size();
      for (auto item : msg.damiao_motor_rf) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: damiao_motor_ld
  {
    if (msg.damiao_motor_ld.size() == 0) {
      out << "damiao_motor_ld: []";
    } else {
      out << "damiao_motor_ld: [";
      size_t pending_items = msg.damiao_motor_ld.size();
      for (auto item : msg.damiao_motor_ld) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: damiao_motor_lf
  {
    if (msg.damiao_motor_lf.size() == 0) {
      out << "damiao_motor_lf: []";
    } else {
      out << "damiao_motor_lf: [";
      size_t pending_items = msg.damiao_motor_lf.size();
      for (auto item : msg.damiao_motor_lf) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: wheel_current_rd
  {
    out << "wheel_current_rd: ";
    rosidl_generator_traits::value_to_yaml(msg.wheel_current_rd, out);
    out << ", ";
  }

  // member: wheel_current_ld
  {
    out << "wheel_current_ld: ";
    rosidl_generator_traits::value_to_yaml(msg.wheel_current_ld, out);
    out << ", ";
  }

  // member: wheel_current_rf
  {
    out << "wheel_current_rf: ";
    rosidl_generator_traits::value_to_yaml(msg.wheel_current_rf, out);
    out << ", ";
  }

  // member: wheel_current_lf
  {
    out << "wheel_current_lf: ";
    rosidl_generator_traits::value_to_yaml(msg.wheel_current_lf, out);
    out << ", ";
  }

  // member: nuc_alive
  {
    out << "nuc_alive: ";
    rosidl_generator_traits::value_to_yaml(msg.nuc_alive, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ChassisCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: damiao_motor_rd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.damiao_motor_rd.size() == 0) {
      out << "damiao_motor_rd: []\n";
    } else {
      out << "damiao_motor_rd:\n";
      for (auto item : msg.damiao_motor_rd) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: damiao_motor_rf
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.damiao_motor_rf.size() == 0) {
      out << "damiao_motor_rf: []\n";
    } else {
      out << "damiao_motor_rf:\n";
      for (auto item : msg.damiao_motor_rf) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: damiao_motor_ld
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.damiao_motor_ld.size() == 0) {
      out << "damiao_motor_ld: []\n";
    } else {
      out << "damiao_motor_ld:\n";
      for (auto item : msg.damiao_motor_ld) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: damiao_motor_lf
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.damiao_motor_lf.size() == 0) {
      out << "damiao_motor_lf: []\n";
    } else {
      out << "damiao_motor_lf:\n";
      for (auto item : msg.damiao_motor_lf) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: wheel_current_rd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wheel_current_rd: ";
    rosidl_generator_traits::value_to_yaml(msg.wheel_current_rd, out);
    out << "\n";
  }

  // member: wheel_current_ld
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wheel_current_ld: ";
    rosidl_generator_traits::value_to_yaml(msg.wheel_current_ld, out);
    out << "\n";
  }

  // member: wheel_current_rf
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wheel_current_rf: ";
    rosidl_generator_traits::value_to_yaml(msg.wheel_current_rf, out);
    out << "\n";
  }

  // member: wheel_current_lf
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wheel_current_lf: ";
    rosidl_generator_traits::value_to_yaml(msg.wheel_current_lf, out);
    out << "\n";
  }

  // member: nuc_alive
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "nuc_alive: ";
    rosidl_generator_traits::value_to_yaml(msg.nuc_alive, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ChassisCmd & msg, bool use_flow_style = false)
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
  const rm_interfaces::msg::ChassisCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  rm_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rm_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const rm_interfaces::msg::ChassisCmd & msg)
{
  return rm_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<rm_interfaces::msg::ChassisCmd>()
{
  return "rm_interfaces::msg::ChassisCmd";
}

template<>
inline const char * name<rm_interfaces::msg::ChassisCmd>()
{
  return "rm_interfaces/msg/ChassisCmd";
}

template<>
struct has_fixed_size<rm_interfaces::msg::ChassisCmd>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rm_interfaces::msg::ChassisCmd>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rm_interfaces::msg::ChassisCmd>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RM_INTERFACES__MSG__DETAIL__CHASSIS_CMD__TRAITS_HPP_
