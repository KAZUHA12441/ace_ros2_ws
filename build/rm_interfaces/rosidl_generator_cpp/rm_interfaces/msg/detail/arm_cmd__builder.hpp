// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rm_interfaces:msg/ArmCmd.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__ARM_CMD__BUILDER_HPP_
#define RM_INTERFACES__MSG__DETAIL__ARM_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rm_interfaces/msg/detail/arm_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rm_interfaces
{

namespace msg
{

namespace builder
{

class Init_ArmCmd_nuc_alive
{
public:
  explicit Init_ArmCmd_nuc_alive(::rm_interfaces::msg::ArmCmd & msg)
  : msg_(msg)
  {}
  ::rm_interfaces::msg::ArmCmd nuc_alive(::rm_interfaces::msg::ArmCmd::_nuc_alive_type arg)
  {
    msg_.nuc_alive = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rm_interfaces::msg::ArmCmd msg_;
};

class Init_ArmCmd_pump_state
{
public:
  explicit Init_ArmCmd_pump_state(::rm_interfaces::msg::ArmCmd & msg)
  : msg_(msg)
  {}
  Init_ArmCmd_nuc_alive pump_state(::rm_interfaces::msg::ArmCmd::_pump_state_type arg)
  {
    msg_.pump_state = std::move(arg);
    return Init_ArmCmd_nuc_alive(msg_);
  }

private:
  ::rm_interfaces::msg::ArmCmd msg_;
};

class Init_ArmCmd_clamp_claw_state
{
public:
  explicit Init_ArmCmd_clamp_claw_state(::rm_interfaces::msg::ArmCmd & msg)
  : msg_(msg)
  {}
  Init_ArmCmd_pump_state clamp_claw_state(::rm_interfaces::msg::ArmCmd::_clamp_claw_state_type arg)
  {
    msg_.clamp_claw_state = std::move(arg);
    return Init_ArmCmd_pump_state(msg_);
  }

private:
  ::rm_interfaces::msg::ArmCmd msg_;
};

class Init_ArmCmd_clamp_claw
{
public:
  explicit Init_ArmCmd_clamp_claw(::rm_interfaces::msg::ArmCmd & msg)
  : msg_(msg)
  {}
  Init_ArmCmd_clamp_claw_state clamp_claw(::rm_interfaces::msg::ArmCmd::_clamp_claw_type arg)
  {
    msg_.clamp_claw = std::move(arg);
    return Init_ArmCmd_clamp_claw_state(msg_);
  }

private:
  ::rm_interfaces::msg::ArmCmd msg_;
};

class Init_ArmCmd_image_state
{
public:
  explicit Init_ArmCmd_image_state(::rm_interfaces::msg::ArmCmd & msg)
  : msg_(msg)
  {}
  Init_ArmCmd_clamp_claw image_state(::rm_interfaces::msg::ArmCmd::_image_state_type arg)
  {
    msg_.image_state = std::move(arg);
    return Init_ArmCmd_clamp_claw(msg_);
  }

private:
  ::rm_interfaces::msg::ArmCmd msg_;
};

class Init_ArmCmd_image
{
public:
  explicit Init_ArmCmd_image(::rm_interfaces::msg::ArmCmd & msg)
  : msg_(msg)
  {}
  Init_ArmCmd_image_state image(::rm_interfaces::msg::ArmCmd::_image_type arg)
  {
    msg_.image = std::move(arg);
    return Init_ArmCmd_image_state(msg_);
  }

private:
  ::rm_interfaces::msg::ArmCmd msg_;
};

class Init_ArmCmd_joint6
{
public:
  explicit Init_ArmCmd_joint6(::rm_interfaces::msg::ArmCmd & msg)
  : msg_(msg)
  {}
  Init_ArmCmd_image joint6(::rm_interfaces::msg::ArmCmd::_joint6_type arg)
  {
    msg_.joint6 = std::move(arg);
    return Init_ArmCmd_image(msg_);
  }

private:
  ::rm_interfaces::msg::ArmCmd msg_;
};

class Init_ArmCmd_joint5
{
public:
  explicit Init_ArmCmd_joint5(::rm_interfaces::msg::ArmCmd & msg)
  : msg_(msg)
  {}
  Init_ArmCmd_joint6 joint5(::rm_interfaces::msg::ArmCmd::_joint5_type arg)
  {
    msg_.joint5 = std::move(arg);
    return Init_ArmCmd_joint6(msg_);
  }

private:
  ::rm_interfaces::msg::ArmCmd msg_;
};

class Init_ArmCmd_joint4
{
public:
  explicit Init_ArmCmd_joint4(::rm_interfaces::msg::ArmCmd & msg)
  : msg_(msg)
  {}
  Init_ArmCmd_joint5 joint4(::rm_interfaces::msg::ArmCmd::_joint4_type arg)
  {
    msg_.joint4 = std::move(arg);
    return Init_ArmCmd_joint5(msg_);
  }

private:
  ::rm_interfaces::msg::ArmCmd msg_;
};

class Init_ArmCmd_joint3
{
public:
  explicit Init_ArmCmd_joint3(::rm_interfaces::msg::ArmCmd & msg)
  : msg_(msg)
  {}
  Init_ArmCmd_joint4 joint3(::rm_interfaces::msg::ArmCmd::_joint3_type arg)
  {
    msg_.joint3 = std::move(arg);
    return Init_ArmCmd_joint4(msg_);
  }

private:
  ::rm_interfaces::msg::ArmCmd msg_;
};

class Init_ArmCmd_joint2
{
public:
  explicit Init_ArmCmd_joint2(::rm_interfaces::msg::ArmCmd & msg)
  : msg_(msg)
  {}
  Init_ArmCmd_joint3 joint2(::rm_interfaces::msg::ArmCmd::_joint2_type arg)
  {
    msg_.joint2 = std::move(arg);
    return Init_ArmCmd_joint3(msg_);
  }

private:
  ::rm_interfaces::msg::ArmCmd msg_;
};

class Init_ArmCmd_joint1
{
public:
  Init_ArmCmd_joint1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ArmCmd_joint2 joint1(::rm_interfaces::msg::ArmCmd::_joint1_type arg)
  {
    msg_.joint1 = std::move(arg);
    return Init_ArmCmd_joint2(msg_);
  }

private:
  ::rm_interfaces::msg::ArmCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rm_interfaces::msg::ArmCmd>()
{
  return rm_interfaces::msg::builder::Init_ArmCmd_joint1();
}

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__ARM_CMD__BUILDER_HPP_
