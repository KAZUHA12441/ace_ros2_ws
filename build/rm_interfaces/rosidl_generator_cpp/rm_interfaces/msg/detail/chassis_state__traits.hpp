// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rm_interfaces:msg/ChassisState.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__CHASSIS_STATE__TRAITS_HPP_
#define RM_INTERFACES__MSG__DETAIL__CHASSIS_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "rm_interfaces/msg/detail/chassis_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace rm_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const ChassisState & msg,
  std::ostream & out)
{
  out << "{";
  // member: wheel_rd
  {
    if (msg.wheel_rd.size() == 0) {
      out << "wheel_rd: []";
    } else {
      out << "wheel_rd: [";
      size_t pending_items = msg.wheel_rd.size();
      for (auto item : msg.wheel_rd) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: wheel_rf
  {
    if (msg.wheel_rf.size() == 0) {
      out << "wheel_rf: []";
    } else {
      out << "wheel_rf: [";
      size_t pending_items = msg.wheel_rf.size();
      for (auto item : msg.wheel_rf) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: wheel_lf
  {
    if (msg.wheel_lf.size() == 0) {
      out << "wheel_lf: []";
    } else {
      out << "wheel_lf: [";
      size_t pending_items = msg.wheel_lf.size();
      for (auto item : msg.wheel_lf) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: wheel_ld
  {
    if (msg.wheel_ld.size() == 0) {
      out << "wheel_ld: []";
    } else {
      out << "wheel_ld: [";
      size_t pending_items = msg.wheel_ld.size();
      for (auto item : msg.wheel_ld) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: steer_rd
  {
    if (msg.steer_rd.size() == 0) {
      out << "steer_rd: []";
    } else {
      out << "steer_rd: [";
      size_t pending_items = msg.steer_rd.size();
      for (auto item : msg.steer_rd) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: steer_rf
  {
    if (msg.steer_rf.size() == 0) {
      out << "steer_rf: []";
    } else {
      out << "steer_rf: [";
      size_t pending_items = msg.steer_rf.size();
      for (auto item : msg.steer_rf) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: steer_lf
  {
    if (msg.steer_lf.size() == 0) {
      out << "steer_lf: []";
    } else {
      out << "steer_lf: [";
      size_t pending_items = msg.steer_lf.size();
      for (auto item : msg.steer_lf) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: steer_ld
  {
    if (msg.steer_ld.size() == 0) {
      out << "steer_ld: []";
    } else {
      out << "steer_ld: [";
      size_t pending_items = msg.steer_ld.size();
      for (auto item : msg.steer_ld) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: steer_rd_d
  {
    if (msg.steer_rd_d.size() == 0) {
      out << "steer_rd_d: []";
    } else {
      out << "steer_rd_d: [";
      size_t pending_items = msg.steer_rd_d.size();
      for (auto item : msg.steer_rd_d) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: steer_rf_d
  {
    if (msg.steer_rf_d.size() == 0) {
      out << "steer_rf_d: []";
    } else {
      out << "steer_rf_d: [";
      size_t pending_items = msg.steer_rf_d.size();
      for (auto item : msg.steer_rf_d) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: steer_ld_d
  {
    if (msg.steer_ld_d.size() == 0) {
      out << "steer_ld_d: []";
    } else {
      out << "steer_ld_d: [";
      size_t pending_items = msg.steer_ld_d.size();
      for (auto item : msg.steer_ld_d) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: steer_lf_d
  {
    if (msg.steer_lf_d.size() == 0) {
      out << "steer_lf_d: []";
    } else {
      out << "steer_lf_d: [";
      size_t pending_items = msg.steer_lf_d.size();
      for (auto item : msg.steer_lf_d) {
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
  const ChassisState & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: wheel_rd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.wheel_rd.size() == 0) {
      out << "wheel_rd: []\n";
    } else {
      out << "wheel_rd:\n";
      for (auto item : msg.wheel_rd) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: wheel_rf
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.wheel_rf.size() == 0) {
      out << "wheel_rf: []\n";
    } else {
      out << "wheel_rf:\n";
      for (auto item : msg.wheel_rf) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: wheel_lf
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.wheel_lf.size() == 0) {
      out << "wheel_lf: []\n";
    } else {
      out << "wheel_lf:\n";
      for (auto item : msg.wheel_lf) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: wheel_ld
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.wheel_ld.size() == 0) {
      out << "wheel_ld: []\n";
    } else {
      out << "wheel_ld:\n";
      for (auto item : msg.wheel_ld) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: steer_rd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.steer_rd.size() == 0) {
      out << "steer_rd: []\n";
    } else {
      out << "steer_rd:\n";
      for (auto item : msg.steer_rd) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: steer_rf
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.steer_rf.size() == 0) {
      out << "steer_rf: []\n";
    } else {
      out << "steer_rf:\n";
      for (auto item : msg.steer_rf) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: steer_lf
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.steer_lf.size() == 0) {
      out << "steer_lf: []\n";
    } else {
      out << "steer_lf:\n";
      for (auto item : msg.steer_lf) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: steer_ld
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.steer_ld.size() == 0) {
      out << "steer_ld: []\n";
    } else {
      out << "steer_ld:\n";
      for (auto item : msg.steer_ld) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: steer_rd_d
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.steer_rd_d.size() == 0) {
      out << "steer_rd_d: []\n";
    } else {
      out << "steer_rd_d:\n";
      for (auto item : msg.steer_rd_d) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: steer_rf_d
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.steer_rf_d.size() == 0) {
      out << "steer_rf_d: []\n";
    } else {
      out << "steer_rf_d:\n";
      for (auto item : msg.steer_rf_d) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: steer_ld_d
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.steer_ld_d.size() == 0) {
      out << "steer_ld_d: []\n";
    } else {
      out << "steer_ld_d:\n";
      for (auto item : msg.steer_ld_d) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: steer_lf_d
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.steer_lf_d.size() == 0) {
      out << "steer_lf_d: []\n";
    } else {
      out << "steer_lf_d:\n";
      for (auto item : msg.steer_lf_d) {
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

inline std::string to_yaml(const ChassisState & msg, bool use_flow_style = false)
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
  const rm_interfaces::msg::ChassisState & msg,
  std::ostream & out, size_t indentation = 0)
{
  rm_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rm_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const rm_interfaces::msg::ChassisState & msg)
{
  return rm_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<rm_interfaces::msg::ChassisState>()
{
  return "rm_interfaces::msg::ChassisState";
}

template<>
inline const char * name<rm_interfaces::msg::ChassisState>()
{
  return "rm_interfaces/msg/ChassisState";
}

template<>
struct has_fixed_size<rm_interfaces::msg::ChassisState>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rm_interfaces::msg::ChassisState>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rm_interfaces::msg::ChassisState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RM_INTERFACES__MSG__DETAIL__CHASSIS_STATE__TRAITS_HPP_
