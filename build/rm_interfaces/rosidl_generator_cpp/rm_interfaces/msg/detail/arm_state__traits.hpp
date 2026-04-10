// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rm_interfaces:msg/ArmState.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__ARM_STATE__TRAITS_HPP_
#define RM_INTERFACES__MSG__DETAIL__ARM_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "rm_interfaces/msg/detail/arm_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace rm_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const ArmState & msg,
  std::ostream & out)
{
  out << "{";
  // member: joint1
  {
    if (msg.joint1.size() == 0) {
      out << "joint1: []";
    } else {
      out << "joint1: [";
      size_t pending_items = msg.joint1.size();
      for (auto item : msg.joint1) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: joint2
  {
    if (msg.joint2.size() == 0) {
      out << "joint2: []";
    } else {
      out << "joint2: [";
      size_t pending_items = msg.joint2.size();
      for (auto item : msg.joint2) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: joint3
  {
    if (msg.joint3.size() == 0) {
      out << "joint3: []";
    } else {
      out << "joint3: [";
      size_t pending_items = msg.joint3.size();
      for (auto item : msg.joint3) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: joint4
  {
    if (msg.joint4.size() == 0) {
      out << "joint4: []";
    } else {
      out << "joint4: [";
      size_t pending_items = msg.joint4.size();
      for (auto item : msg.joint4) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: joint5
  {
    if (msg.joint5.size() == 0) {
      out << "joint5: []";
    } else {
      out << "joint5: [";
      size_t pending_items = msg.joint5.size();
      for (auto item : msg.joint5) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: joint6
  {
    if (msg.joint6.size() == 0) {
      out << "joint6: []";
    } else {
      out << "joint6: [";
      size_t pending_items = msg.joint6.size();
      for (auto item : msg.joint6) {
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

  // member: image_state
  {
    out << "image_state: ";
    rosidl_generator_traits::value_to_yaml(msg.image_state, out);
    out << ", ";
  }

  // member: pump_state
  {
    out << "pump_state: ";
    rosidl_generator_traits::value_to_yaml(msg.pump_state, out);
    out << ", ";
  }

  // member: clamp_claw
  {
    if (msg.clamp_claw.size() == 0) {
      out << "clamp_claw: []";
    } else {
      out << "clamp_claw: [";
      size_t pending_items = msg.clamp_claw.size();
      for (auto item : msg.clamp_claw) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: clamp_claw_state
  {
    out << "clamp_claw_state: ";
    rosidl_generator_traits::value_to_yaml(msg.clamp_claw_state, out);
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
  const ArmState & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: joint1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.joint1.size() == 0) {
      out << "joint1: []\n";
    } else {
      out << "joint1:\n";
      for (auto item : msg.joint1) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: joint2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.joint2.size() == 0) {
      out << "joint2: []\n";
    } else {
      out << "joint2:\n";
      for (auto item : msg.joint2) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: joint3
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.joint3.size() == 0) {
      out << "joint3: []\n";
    } else {
      out << "joint3:\n";
      for (auto item : msg.joint3) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: joint4
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.joint4.size() == 0) {
      out << "joint4: []\n";
    } else {
      out << "joint4:\n";
      for (auto item : msg.joint4) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: joint5
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.joint5.size() == 0) {
      out << "joint5: []\n";
    } else {
      out << "joint5:\n";
      for (auto item : msg.joint5) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: joint6
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.joint6.size() == 0) {
      out << "joint6: []\n";
    } else {
      out << "joint6:\n";
      for (auto item : msg.joint6) {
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

  // member: image_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "image_state: ";
    rosidl_generator_traits::value_to_yaml(msg.image_state, out);
    out << "\n";
  }

  // member: pump_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pump_state: ";
    rosidl_generator_traits::value_to_yaml(msg.pump_state, out);
    out << "\n";
  }

  // member: clamp_claw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.clamp_claw.size() == 0) {
      out << "clamp_claw: []\n";
    } else {
      out << "clamp_claw:\n";
      for (auto item : msg.clamp_claw) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: clamp_claw_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "clamp_claw_state: ";
    rosidl_generator_traits::value_to_yaml(msg.clamp_claw_state, out);
    out << "\n";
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

inline std::string to_yaml(const ArmState & msg, bool use_flow_style = false)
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
  const rm_interfaces::msg::ArmState & msg,
  std::ostream & out, size_t indentation = 0)
{
  rm_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rm_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const rm_interfaces::msg::ArmState & msg)
{
  return rm_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<rm_interfaces::msg::ArmState>()
{
  return "rm_interfaces::msg::ArmState";
}

template<>
inline const char * name<rm_interfaces::msg::ArmState>()
{
  return "rm_interfaces/msg/ArmState";
}

template<>
struct has_fixed_size<rm_interfaces::msg::ArmState>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rm_interfaces::msg::ArmState>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rm_interfaces::msg::ArmState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RM_INTERFACES__MSG__DETAIL__ARM_STATE__TRAITS_HPP_
