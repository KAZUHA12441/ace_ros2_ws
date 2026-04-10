// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rm_interfaces:msg/GimbalCmd.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__GIMBAL_CMD__TRAITS_HPP_
#define RM_INTERFACES__MSG__DETAIL__GIMBAL_CMD__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "rm_interfaces/msg/detail/gimbal_cmd__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace rm_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const GimbalCmd & msg,
  std::ostream & out)
{
  out << "{";
  // member: pitch
  {
    out << "pitch: ";
    rosidl_generator_traits::value_to_yaml(msg.pitch, out);
    out << ", ";
  }

  // member: roll
  {
    out << "roll: ";
    rosidl_generator_traits::value_to_yaml(msg.roll, out);
    out << ", ";
  }

  // member: yaw
  {
    out << "yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw, out);
    out << ", ";
  }

  // member: fire_right_frist
  {
    out << "fire_right_frist: ";
    rosidl_generator_traits::value_to_yaml(msg.fire_right_frist, out);
    out << ", ";
  }

  // member: fire_left_frist
  {
    out << "fire_left_frist: ";
    rosidl_generator_traits::value_to_yaml(msg.fire_left_frist, out);
    out << ", ";
  }

  // member: fire_up_frist
  {
    out << "fire_up_frist: ";
    rosidl_generator_traits::value_to_yaml(msg.fire_up_frist, out);
    out << ", ";
  }

  // member: fire_right_second
  {
    out << "fire_right_second: ";
    rosidl_generator_traits::value_to_yaml(msg.fire_right_second, out);
    out << ", ";
  }

  // member: fire_left_second
  {
    out << "fire_left_second: ";
    rosidl_generator_traits::value_to_yaml(msg.fire_left_second, out);
    out << ", ";
  }

  // member: fire_up_second
  {
    out << "fire_up_second: ";
    rosidl_generator_traits::value_to_yaml(msg.fire_up_second, out);
    out << ", ";
  }

  // member: image_lift
  {
    out << "image_lift: ";
    rosidl_generator_traits::value_to_yaml(msg.image_lift, out);
    out << ", ";
  }

  // member: image_lift_state
  {
    out << "image_lift_state: ";
    rosidl_generator_traits::value_to_yaml(msg.image_lift_state, out);
    out << ", ";
  }

  // member: damiao_pitch
  {
    if (msg.damiao_pitch.size() == 0) {
      out << "damiao_pitch: []";
    } else {
      out << "damiao_pitch: [";
      size_t pending_items = msg.damiao_pitch.size();
      for (auto item : msg.damiao_pitch) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: damiao_yaw
  {
    if (msg.damiao_yaw.size() == 0) {
      out << "damiao_yaw: []";
    } else {
      out << "damiao_yaw: [";
      size_t pending_items = msg.damiao_yaw.size();
      for (auto item : msg.damiao_yaw) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: damiao_roll
  {
    if (msg.damiao_roll.size() == 0) {
      out << "damiao_roll: []";
    } else {
      out << "damiao_roll: [";
      size_t pending_items = msg.damiao_roll.size();
      for (auto item : msg.damiao_roll) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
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
  const GimbalCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: pitch
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pitch: ";
    rosidl_generator_traits::value_to_yaml(msg.pitch, out);
    out << "\n";
  }

  // member: roll
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "roll: ";
    rosidl_generator_traits::value_to_yaml(msg.roll, out);
    out << "\n";
  }

  // member: yaw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw, out);
    out << "\n";
  }

  // member: fire_right_frist
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fire_right_frist: ";
    rosidl_generator_traits::value_to_yaml(msg.fire_right_frist, out);
    out << "\n";
  }

  // member: fire_left_frist
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fire_left_frist: ";
    rosidl_generator_traits::value_to_yaml(msg.fire_left_frist, out);
    out << "\n";
  }

  // member: fire_up_frist
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fire_up_frist: ";
    rosidl_generator_traits::value_to_yaml(msg.fire_up_frist, out);
    out << "\n";
  }

  // member: fire_right_second
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fire_right_second: ";
    rosidl_generator_traits::value_to_yaml(msg.fire_right_second, out);
    out << "\n";
  }

  // member: fire_left_second
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fire_left_second: ";
    rosidl_generator_traits::value_to_yaml(msg.fire_left_second, out);
    out << "\n";
  }

  // member: fire_up_second
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fire_up_second: ";
    rosidl_generator_traits::value_to_yaml(msg.fire_up_second, out);
    out << "\n";
  }

  // member: image_lift
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "image_lift: ";
    rosidl_generator_traits::value_to_yaml(msg.image_lift, out);
    out << "\n";
  }

  // member: image_lift_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "image_lift_state: ";
    rosidl_generator_traits::value_to_yaml(msg.image_lift_state, out);
    out << "\n";
  }

  // member: damiao_pitch
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.damiao_pitch.size() == 0) {
      out << "damiao_pitch: []\n";
    } else {
      out << "damiao_pitch:\n";
      for (auto item : msg.damiao_pitch) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: damiao_yaw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.damiao_yaw.size() == 0) {
      out << "damiao_yaw: []\n";
    } else {
      out << "damiao_yaw:\n";
      for (auto item : msg.damiao_yaw) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: damiao_roll
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.damiao_roll.size() == 0) {
      out << "damiao_roll: []\n";
    } else {
      out << "damiao_roll:\n";
      for (auto item : msg.damiao_roll) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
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

inline std::string to_yaml(const GimbalCmd & msg, bool use_flow_style = false)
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
  const rm_interfaces::msg::GimbalCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  rm_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rm_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const rm_interfaces::msg::GimbalCmd & msg)
{
  return rm_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<rm_interfaces::msg::GimbalCmd>()
{
  return "rm_interfaces::msg::GimbalCmd";
}

template<>
inline const char * name<rm_interfaces::msg::GimbalCmd>()
{
  return "rm_interfaces/msg/GimbalCmd";
}

template<>
struct has_fixed_size<rm_interfaces::msg::GimbalCmd>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rm_interfaces::msg::GimbalCmd>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rm_interfaces::msg::GimbalCmd>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RM_INTERFACES__MSG__DETAIL__GIMBAL_CMD__TRAITS_HPP_
