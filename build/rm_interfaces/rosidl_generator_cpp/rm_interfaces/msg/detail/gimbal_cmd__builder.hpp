// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rm_interfaces:msg/GimbalCmd.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__GIMBAL_CMD__BUILDER_HPP_
#define RM_INTERFACES__MSG__DETAIL__GIMBAL_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rm_interfaces/msg/detail/gimbal_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rm_interfaces
{

namespace msg
{

namespace builder
{

class Init_GimbalCmd_nuc_alive
{
public:
  explicit Init_GimbalCmd_nuc_alive(::rm_interfaces::msg::GimbalCmd & msg)
  : msg_(msg)
  {}
  ::rm_interfaces::msg::GimbalCmd nuc_alive(::rm_interfaces::msg::GimbalCmd::_nuc_alive_type arg)
  {
    msg_.nuc_alive = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalCmd msg_;
};

class Init_GimbalCmd_damiao_roll
{
public:
  explicit Init_GimbalCmd_damiao_roll(::rm_interfaces::msg::GimbalCmd & msg)
  : msg_(msg)
  {}
  Init_GimbalCmd_nuc_alive damiao_roll(::rm_interfaces::msg::GimbalCmd::_damiao_roll_type arg)
  {
    msg_.damiao_roll = std::move(arg);
    return Init_GimbalCmd_nuc_alive(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalCmd msg_;
};

class Init_GimbalCmd_damiao_yaw
{
public:
  explicit Init_GimbalCmd_damiao_yaw(::rm_interfaces::msg::GimbalCmd & msg)
  : msg_(msg)
  {}
  Init_GimbalCmd_damiao_roll damiao_yaw(::rm_interfaces::msg::GimbalCmd::_damiao_yaw_type arg)
  {
    msg_.damiao_yaw = std::move(arg);
    return Init_GimbalCmd_damiao_roll(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalCmd msg_;
};

class Init_GimbalCmd_damiao_pitch
{
public:
  explicit Init_GimbalCmd_damiao_pitch(::rm_interfaces::msg::GimbalCmd & msg)
  : msg_(msg)
  {}
  Init_GimbalCmd_damiao_yaw damiao_pitch(::rm_interfaces::msg::GimbalCmd::_damiao_pitch_type arg)
  {
    msg_.damiao_pitch = std::move(arg);
    return Init_GimbalCmd_damiao_yaw(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalCmd msg_;
};

class Init_GimbalCmd_image_lift_state
{
public:
  explicit Init_GimbalCmd_image_lift_state(::rm_interfaces::msg::GimbalCmd & msg)
  : msg_(msg)
  {}
  Init_GimbalCmd_damiao_pitch image_lift_state(::rm_interfaces::msg::GimbalCmd::_image_lift_state_type arg)
  {
    msg_.image_lift_state = std::move(arg);
    return Init_GimbalCmd_damiao_pitch(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalCmd msg_;
};

class Init_GimbalCmd_image_lift
{
public:
  explicit Init_GimbalCmd_image_lift(::rm_interfaces::msg::GimbalCmd & msg)
  : msg_(msg)
  {}
  Init_GimbalCmd_image_lift_state image_lift(::rm_interfaces::msg::GimbalCmd::_image_lift_type arg)
  {
    msg_.image_lift = std::move(arg);
    return Init_GimbalCmd_image_lift_state(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalCmd msg_;
};

class Init_GimbalCmd_fire_up_second
{
public:
  explicit Init_GimbalCmd_fire_up_second(::rm_interfaces::msg::GimbalCmd & msg)
  : msg_(msg)
  {}
  Init_GimbalCmd_image_lift fire_up_second(::rm_interfaces::msg::GimbalCmd::_fire_up_second_type arg)
  {
    msg_.fire_up_second = std::move(arg);
    return Init_GimbalCmd_image_lift(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalCmd msg_;
};

class Init_GimbalCmd_fire_left_second
{
public:
  explicit Init_GimbalCmd_fire_left_second(::rm_interfaces::msg::GimbalCmd & msg)
  : msg_(msg)
  {}
  Init_GimbalCmd_fire_up_second fire_left_second(::rm_interfaces::msg::GimbalCmd::_fire_left_second_type arg)
  {
    msg_.fire_left_second = std::move(arg);
    return Init_GimbalCmd_fire_up_second(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalCmd msg_;
};

class Init_GimbalCmd_fire_right_second
{
public:
  explicit Init_GimbalCmd_fire_right_second(::rm_interfaces::msg::GimbalCmd & msg)
  : msg_(msg)
  {}
  Init_GimbalCmd_fire_left_second fire_right_second(::rm_interfaces::msg::GimbalCmd::_fire_right_second_type arg)
  {
    msg_.fire_right_second = std::move(arg);
    return Init_GimbalCmd_fire_left_second(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalCmd msg_;
};

class Init_GimbalCmd_fire_up_frist
{
public:
  explicit Init_GimbalCmd_fire_up_frist(::rm_interfaces::msg::GimbalCmd & msg)
  : msg_(msg)
  {}
  Init_GimbalCmd_fire_right_second fire_up_frist(::rm_interfaces::msg::GimbalCmd::_fire_up_frist_type arg)
  {
    msg_.fire_up_frist = std::move(arg);
    return Init_GimbalCmd_fire_right_second(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalCmd msg_;
};

class Init_GimbalCmd_fire_left_frist
{
public:
  explicit Init_GimbalCmd_fire_left_frist(::rm_interfaces::msg::GimbalCmd & msg)
  : msg_(msg)
  {}
  Init_GimbalCmd_fire_up_frist fire_left_frist(::rm_interfaces::msg::GimbalCmd::_fire_left_frist_type arg)
  {
    msg_.fire_left_frist = std::move(arg);
    return Init_GimbalCmd_fire_up_frist(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalCmd msg_;
};

class Init_GimbalCmd_fire_right_frist
{
public:
  explicit Init_GimbalCmd_fire_right_frist(::rm_interfaces::msg::GimbalCmd & msg)
  : msg_(msg)
  {}
  Init_GimbalCmd_fire_left_frist fire_right_frist(::rm_interfaces::msg::GimbalCmd::_fire_right_frist_type arg)
  {
    msg_.fire_right_frist = std::move(arg);
    return Init_GimbalCmd_fire_left_frist(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalCmd msg_;
};

class Init_GimbalCmd_yaw
{
public:
  explicit Init_GimbalCmd_yaw(::rm_interfaces::msg::GimbalCmd & msg)
  : msg_(msg)
  {}
  Init_GimbalCmd_fire_right_frist yaw(::rm_interfaces::msg::GimbalCmd::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return Init_GimbalCmd_fire_right_frist(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalCmd msg_;
};

class Init_GimbalCmd_roll
{
public:
  explicit Init_GimbalCmd_roll(::rm_interfaces::msg::GimbalCmd & msg)
  : msg_(msg)
  {}
  Init_GimbalCmd_yaw roll(::rm_interfaces::msg::GimbalCmd::_roll_type arg)
  {
    msg_.roll = std::move(arg);
    return Init_GimbalCmd_yaw(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalCmd msg_;
};

class Init_GimbalCmd_pitch
{
public:
  Init_GimbalCmd_pitch()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GimbalCmd_roll pitch(::rm_interfaces::msg::GimbalCmd::_pitch_type arg)
  {
    msg_.pitch = std::move(arg);
    return Init_GimbalCmd_roll(msg_);
  }

private:
  ::rm_interfaces::msg::GimbalCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rm_interfaces::msg::GimbalCmd>()
{
  return rm_interfaces::msg::builder::Init_GimbalCmd_pitch();
}

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__GIMBAL_CMD__BUILDER_HPP_
