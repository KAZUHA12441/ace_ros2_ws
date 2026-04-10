// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rm_interfaces:msg/RemoteCmd.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__REMOTE_CMD__BUILDER_HPP_
#define RM_INTERFACES__MSG__DETAIL__REMOTE_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rm_interfaces/msg/detail/remote_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rm_interfaces
{

namespace msg
{

namespace builder
{

class Init_RemoteCmd_alive
{
public:
  explicit Init_RemoteCmd_alive(::rm_interfaces::msg::RemoteCmd & msg)
  : msg_(msg)
  {}
  ::rm_interfaces::msg::RemoteCmd alive(::rm_interfaces::msg::RemoteCmd::_alive_type arg)
  {
    msg_.alive = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rm_interfaces::msg::RemoteCmd msg_;
};

class Init_RemoteCmd_retchat
{
public:
  explicit Init_RemoteCmd_retchat(::rm_interfaces::msg::RemoteCmd & msg)
  : msg_(msg)
  {}
  Init_RemoteCmd_alive retchat(::rm_interfaces::msg::RemoteCmd::_retchat_type arg)
  {
    msg_.retchat = std::move(arg);
    return Init_RemoteCmd_alive(msg_);
  }

private:
  ::rm_interfaces::msg::RemoteCmd msg_;
};

class Init_RemoteCmd_s2
{
public:
  explicit Init_RemoteCmd_s2(::rm_interfaces::msg::RemoteCmd & msg)
  : msg_(msg)
  {}
  Init_RemoteCmd_retchat s2(::rm_interfaces::msg::RemoteCmd::_s2_type arg)
  {
    msg_.s2 = std::move(arg);
    return Init_RemoteCmd_retchat(msg_);
  }

private:
  ::rm_interfaces::msg::RemoteCmd msg_;
};

class Init_RemoteCmd_s1
{
public:
  explicit Init_RemoteCmd_s1(::rm_interfaces::msg::RemoteCmd & msg)
  : msg_(msg)
  {}
  Init_RemoteCmd_s2 s1(::rm_interfaces::msg::RemoteCmd::_s1_type arg)
  {
    msg_.s1 = std::move(arg);
    return Init_RemoteCmd_s2(msg_);
  }

private:
  ::rm_interfaces::msg::RemoteCmd msg_;
};

class Init_RemoteCmd_pitch
{
public:
  explicit Init_RemoteCmd_pitch(::rm_interfaces::msg::RemoteCmd & msg)
  : msg_(msg)
  {}
  Init_RemoteCmd_s1 pitch(::rm_interfaces::msg::RemoteCmd::_pitch_type arg)
  {
    msg_.pitch = std::move(arg);
    return Init_RemoteCmd_s1(msg_);
  }

private:
  ::rm_interfaces::msg::RemoteCmd msg_;
};

class Init_RemoteCmd_yaw
{
public:
  explicit Init_RemoteCmd_yaw(::rm_interfaces::msg::RemoteCmd & msg)
  : msg_(msg)
  {}
  Init_RemoteCmd_pitch yaw(::rm_interfaces::msg::RemoteCmd::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return Init_RemoteCmd_pitch(msg_);
  }

private:
  ::rm_interfaces::msg::RemoteCmd msg_;
};

class Init_RemoteCmd_y
{
public:
  explicit Init_RemoteCmd_y(::rm_interfaces::msg::RemoteCmd & msg)
  : msg_(msg)
  {}
  Init_RemoteCmd_yaw y(::rm_interfaces::msg::RemoteCmd::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_RemoteCmd_yaw(msg_);
  }

private:
  ::rm_interfaces::msg::RemoteCmd msg_;
};

class Init_RemoteCmd_x
{
public:
  Init_RemoteCmd_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RemoteCmd_y x(::rm_interfaces::msg::RemoteCmd::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_RemoteCmd_y(msg_);
  }

private:
  ::rm_interfaces::msg::RemoteCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rm_interfaces::msg::RemoteCmd>()
{
  return rm_interfaces::msg::builder::Init_RemoteCmd_x();
}

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__REMOTE_CMD__BUILDER_HPP_
