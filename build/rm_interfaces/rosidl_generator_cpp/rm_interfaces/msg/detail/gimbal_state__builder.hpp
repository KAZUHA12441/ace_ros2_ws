// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rm_interfaces:msg/GimbalState.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__GIMBAL_STATE__BUILDER_HPP_
#define RM_INTERFACES__MSG__DETAIL__GIMBAL_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rm_interfaces/msg/detail/gimbal_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rm_interfaces
{

namespace msg
{

namespace builder
{

class Init_GimbalState_structure_state
{
public:
  explicit Init_GimbalState_structure_state(::rm_interfaces::msg::GimbalState & msg)
  : msg_(msg)
  {}
  ::rm_interfaces::msg::GimbalState structure_state(::rm_interfaces::msg::GimbalState::_structure_state_type arg)
  {
    msg_.structure_state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalState msg_;
};

class Init_GimbalState_fire_up_second
{
public:
  explicit Init_GimbalState_fire_up_second(::rm_interfaces::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_structure_state fire_up_second(::rm_interfaces::msg::GimbalState::_fire_up_second_type arg)
  {
    msg_.fire_up_second = std::move(arg);
    return Init_GimbalState_structure_state(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalState msg_;
};

class Init_GimbalState_fire_left_second
{
public:
  explicit Init_GimbalState_fire_left_second(::rm_interfaces::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_fire_up_second fire_left_second(::rm_interfaces::msg::GimbalState::_fire_left_second_type arg)
  {
    msg_.fire_left_second = std::move(arg);
    return Init_GimbalState_fire_up_second(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalState msg_;
};

class Init_GimbalState_fire_right_second
{
public:
  explicit Init_GimbalState_fire_right_second(::rm_interfaces::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_fire_left_second fire_right_second(::rm_interfaces::msg::GimbalState::_fire_right_second_type arg)
  {
    msg_.fire_right_second = std::move(arg);
    return Init_GimbalState_fire_left_second(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalState msg_;
};

class Init_GimbalState_fire_up_frist
{
public:
  explicit Init_GimbalState_fire_up_frist(::rm_interfaces::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_fire_right_second fire_up_frist(::rm_interfaces::msg::GimbalState::_fire_up_frist_type arg)
  {
    msg_.fire_up_frist = std::move(arg);
    return Init_GimbalState_fire_right_second(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalState msg_;
};

class Init_GimbalState_fire_left_frist
{
public:
  explicit Init_GimbalState_fire_left_frist(::rm_interfaces::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_fire_up_frist fire_left_frist(::rm_interfaces::msg::GimbalState::_fire_left_frist_type arg)
  {
    msg_.fire_left_frist = std::move(arg);
    return Init_GimbalState_fire_up_frist(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalState msg_;
};

class Init_GimbalState_fire_right_frist
{
public:
  explicit Init_GimbalState_fire_right_frist(::rm_interfaces::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_fire_left_frist fire_right_frist(::rm_interfaces::msg::GimbalState::_fire_right_frist_type arg)
  {
    msg_.fire_right_frist = std::move(arg);
    return Init_GimbalState_fire_left_frist(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalState msg_;
};

class Init_GimbalState_image
{
public:
  explicit Init_GimbalState_image(::rm_interfaces::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_fire_right_frist image(::rm_interfaces::msg::GimbalState::_image_type arg)
  {
    msg_.image = std::move(arg);
    return Init_GimbalState_fire_right_frist(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalState msg_;
};

class Init_GimbalState_roll
{
public:
  explicit Init_GimbalState_roll(::rm_interfaces::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_image roll(::rm_interfaces::msg::GimbalState::_roll_type arg)
  {
    msg_.roll = std::move(arg);
    return Init_GimbalState_image(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalState msg_;
};

class Init_GimbalState_yaw
{
public:
  explicit Init_GimbalState_yaw(::rm_interfaces::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_roll yaw(::rm_interfaces::msg::GimbalState::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return Init_GimbalState_roll(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalState msg_;
};

class Init_GimbalState_pitch
{
public:
  Init_GimbalState_pitch()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GimbalState_yaw pitch(::rm_interfaces::msg::GimbalState::_pitch_type arg)
  {
    msg_.pitch = std::move(arg);
    return Init_GimbalState_yaw(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rm_interfaces::msg::GimbalState>()
{
  return rm_interfaces::msg::builder::Init_GimbalState_pitch();
}

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__GIMBAL_STATE__BUILDER_HPP_
