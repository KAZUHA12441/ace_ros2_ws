// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rm_interfaces:msg/Eula.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__EULA__BUILDER_HPP_
#define RM_INTERFACES__MSG__DETAIL__EULA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rm_interfaces/msg/detail/eula__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rm_interfaces
{

namespace msg
{

namespace builder
{

class Init_Eula_yaw
{
public:
  explicit Init_Eula_yaw(::rm_interfaces::msg::Eula & msg)
  : msg_(msg)
  {}
  ::rm_interfaces::msg::Eula yaw(::rm_interfaces::msg::Eula::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rm_interfaces::msg::Eula msg_;
};

class Init_Eula_pitch
{
public:
  explicit Init_Eula_pitch(::rm_interfaces::msg::Eula & msg)
  : msg_(msg)
  {}
  Init_Eula_yaw pitch(::rm_interfaces::msg::Eula::_pitch_type arg)
  {
    msg_.pitch = std::move(arg);
    return Init_Eula_yaw(msg_);
  }

private:
  ::rm_interfaces::msg::Eula msg_;
};

class Init_Eula_roll
{
public:
  Init_Eula_roll()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Eula_pitch roll(::rm_interfaces::msg::Eula::_roll_type arg)
  {
    msg_.roll = std::move(arg);
    return Init_Eula_pitch(msg_);
  }

private:
  ::rm_interfaces::msg::Eula msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rm_interfaces::msg::Eula>()
{
  return rm_interfaces::msg::builder::Init_Eula_roll();
}

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__EULA__BUILDER_HPP_
