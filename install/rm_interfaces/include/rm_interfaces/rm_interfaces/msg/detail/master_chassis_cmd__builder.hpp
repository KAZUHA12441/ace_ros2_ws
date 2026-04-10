// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rm_interfaces:msg/MasterChassisCmd.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__MASTER_CHASSIS_CMD__BUILDER_HPP_
#define RM_INTERFACES__MSG__DETAIL__MASTER_CHASSIS_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rm_interfaces/msg/detail/master_chassis_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rm_interfaces
{

namespace msg
{

namespace builder
{

class Init_MasterChassisCmd_state
{
public:
  explicit Init_MasterChassisCmd_state(::rm_interfaces::msg::MasterChassisCmd & msg)
  : msg_(msg)
  {}
  ::rm_interfaces::msg::MasterChassisCmd state(::rm_interfaces::msg::MasterChassisCmd::_state_type arg)
  {
    msg_.state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rm_interfaces::msg::MasterChassisCmd msg_;
};

class Init_MasterChassisCmd_yaw_set
{
public:
  explicit Init_MasterChassisCmd_yaw_set(::rm_interfaces::msg::MasterChassisCmd & msg)
  : msg_(msg)
  {}
  Init_MasterChassisCmd_state yaw_set(::rm_interfaces::msg::MasterChassisCmd::_yaw_set_type arg)
  {
    msg_.yaw_set = std::move(arg);
    return Init_MasterChassisCmd_state(msg_);
  }

private:
  ::rm_interfaces::msg::MasterChassisCmd msg_;
};

class Init_MasterChassisCmd_y_set
{
public:
  explicit Init_MasterChassisCmd_y_set(::rm_interfaces::msg::MasterChassisCmd & msg)
  : msg_(msg)
  {}
  Init_MasterChassisCmd_yaw_set y_set(::rm_interfaces::msg::MasterChassisCmd::_y_set_type arg)
  {
    msg_.y_set = std::move(arg);
    return Init_MasterChassisCmd_yaw_set(msg_);
  }

private:
  ::rm_interfaces::msg::MasterChassisCmd msg_;
};

class Init_MasterChassisCmd_x_set
{
public:
  Init_MasterChassisCmd_x_set()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MasterChassisCmd_y_set x_set(::rm_interfaces::msg::MasterChassisCmd::_x_set_type arg)
  {
    msg_.x_set = std::move(arg);
    return Init_MasterChassisCmd_y_set(msg_);
  }

private:
  ::rm_interfaces::msg::MasterChassisCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rm_interfaces::msg::MasterChassisCmd>()
{
  return rm_interfaces::msg::builder::Init_MasterChassisCmd_x_set();
}

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__MASTER_CHASSIS_CMD__BUILDER_HPP_
