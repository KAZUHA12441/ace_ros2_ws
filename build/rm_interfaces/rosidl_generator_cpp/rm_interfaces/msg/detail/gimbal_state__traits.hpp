// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rm_interfaces:msg/GimbalState.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__GIMBAL_STATE__TRAITS_HPP_
#define RM_INTERFACES__MSG__DETAIL__GIMBAL_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "rm_interfaces/msg/detail/gimbal_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace rm_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const GimbalState & msg,
  std::ostream & out)
{
  out << "{";
  // member: pitch
  {
    if (msg.pitch.size() == 0) {
      out << "pitch: []";
    } else {
      out << "pitch: [";
      size_t pending_items = msg.pitch.size();
      for (auto item : msg.pitch) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: yaw
  {
    if (msg.yaw.size() == 0) {
      out << "yaw: []";
    } else {
      out << "yaw: [";
      size_t pending_items = msg.yaw.size();
      for (auto item : msg.yaw) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: roll
  {
    if (msg.roll.size() == 0) {
      out << "roll: []";
    } else {
      out << "roll: [";
      size_t pending_items = msg.roll.size();
      for (auto item : msg.roll) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: image
  {
    if (msg.image.size() == 0) {
      out << "image: []";
    } else {
      out << "image: [";
      size_t pending_items = msg.image.size();
      for (auto item : msg.image) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: fire_right_frist
  {
    if (msg.fire_right_frist.size() == 0) {
      out << "fire_right_frist: []";
    } else {
      out << "fire_right_frist: [";
      size_t pending_items = msg.fire_right_frist.size();
      for (auto item : msg.fire_right_frist) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: fire_left_frist
  {
    if (msg.fire_left_frist.size() == 0) {
      out << "fire_left_frist: []";
    } else {
      out << "fire_left_frist: [";
      size_t pending_items = msg.fire_left_frist.size();
      for (auto item : msg.fire_left_frist) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: fire_up_frist
  {
    if (msg.fire_up_frist.size() == 0) {
      out << "fire_up_frist: []";
    } else {
      out << "fire_up_frist: [";
      size_t pending_items = msg.fire_up_frist.size();
      for (auto item : msg.fire_up_frist) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: fire_right_second
  {
    if (msg.fire_right_second.size() == 0) {
      out << "fire_right_second: []";
    } else {
      out << "fire_right_second: [";
      size_t pending_items = msg.fire_right_second.size();
      for (auto item : msg.fire_right_second) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: fire_left_second
  {
    if (msg.fire_left_second.size() == 0) {
      out << "fire_left_second: []";
    } else {
      out << "fire_left_second: [";
      size_t pending_items = msg.fire_left_second.size();
      for (auto item : msg.fire_left_second) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: fire_up_second
  {
    if (msg.fire_up_second.size() == 0) {
      out << "fire_up_second: []";
    } else {
      out << "fire_up_second: [";
      size_t pending_items = msg.fire_up_second.size();
      for (auto item : msg.fire_up_second) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: structure_state
  {
    if (msg.structure_state.size() == 0) {
      out << "structure_state: []";
    } else {
      out << "structure_state: [";
      size_t pending_items = msg.structure_state.size();
      for (auto item : msg.structure_state) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GimbalState & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: pitch
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.pitch.size() == 0) {
      out << "pitch: []\n";
    } else {
      out << "pitch:\n";
      for (auto item : msg.pitch) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: yaw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.yaw.size() == 0) {
      out << "yaw: []\n";
    } else {
      out << "yaw:\n";
      for (auto item : msg.yaw) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: roll
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.roll.size() == 0) {
      out << "roll: []\n";
    } else {
      out << "roll:\n";
      for (auto item : msg.roll) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: image
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.image.size() == 0) {
      out << "image: []\n";
    } else {
      out << "image:\n";
      for (auto item : msg.image) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: fire_right_frist
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.fire_right_frist.size() == 0) {
      out << "fire_right_frist: []\n";
    } else {
      out << "fire_right_frist:\n";
      for (auto item : msg.fire_right_frist) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: fire_left_frist
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.fire_left_frist.size() == 0) {
      out << "fire_left_frist: []\n";
    } else {
      out << "fire_left_frist:\n";
      for (auto item : msg.fire_left_frist) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: fire_up_frist
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.fire_up_frist.size() == 0) {
      out << "fire_up_frist: []\n";
    } else {
      out << "fire_up_frist:\n";
      for (auto item : msg.fire_up_frist) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: fire_right_second
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.fire_right_second.size() == 0) {
      out << "fire_right_second: []\n";
    } else {
      out << "fire_right_second:\n";
      for (auto item : msg.fire_right_second) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: fire_left_second
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.fire_left_second.size() == 0) {
      out << "fire_left_second: []\n";
    } else {
      out << "fire_left_second:\n";
      for (auto item : msg.fire_left_second) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: fire_up_second
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.fire_up_second.size() == 0) {
      out << "fire_up_second: []\n";
    } else {
      out << "fire_up_second:\n";
      for (auto item : msg.fire_up_second) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: structure_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.structure_state.size() == 0) {
      out << "structure_state: []\n";
    } else {
      out << "structure_state:\n";
      for (auto item : msg.structure_state) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GimbalState & msg, bool use_flow_style = false)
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
  const rm_interfaces::msg::GimbalState & msg,
  std::ostream & out, size_t indentation = 0)
{
  rm_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rm_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const rm_interfaces::msg::GimbalState & msg)
{
  return rm_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<rm_interfaces::msg::GimbalState>()
{
  return "rm_interfaces::msg::GimbalState";
}

template<>
inline const char * name<rm_interfaces::msg::GimbalState>()
{
  return "rm_interfaces/msg/GimbalState";
}

template<>
struct has_fixed_size<rm_interfaces::msg::GimbalState>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rm_interfaces::msg::GimbalState>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rm_interfaces::msg::GimbalState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RM_INTERFACES__MSG__DETAIL__GIMBAL_STATE__TRAITS_HPP_
