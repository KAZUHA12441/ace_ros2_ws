// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rm_interfaces:msg/ChassisCmd.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__CHASSIS_CMD__BUILDER_HPP_
#define RM_INTERFACES__MSG__DETAIL__CHASSIS_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rm_interfaces/msg/detail/chassis_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rm_interfaces
{

namespace msg
{

namespace builder
{

class Init_ChassisCmd_nuc_alive
{
public:
  explicit Init_ChassisCmd_nuc_alive(::rm_interfaces::msg::ChassisCmd & msg)
  : msg_(msg)
  {}
  ::rm_interfaces::msg::ChassisCmd nuc_alive(::rm_interfaces::msg::ChassisCmd::_nuc_alive_type arg)
  {
    msg_.nuc_alive = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisCmd msg_;
};

class Init_ChassisCmd_wheel_current_lf
{
public:
  explicit Init_ChassisCmd_wheel_current_lf(::rm_interfaces::msg::ChassisCmd & msg)
  : msg_(msg)
  {}
  Init_ChassisCmd_nuc_alive wheel_current_lf(::rm_interfaces::msg::ChassisCmd::_wheel_current_lf_type arg)
  {
    msg_.wheel_current_lf = std::move(arg);
    return Init_ChassisCmd_nuc_alive(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisCmd msg_;
};

class Init_ChassisCmd_wheel_current_rf
{
public:
  explicit Init_ChassisCmd_wheel_current_rf(::rm_interfaces::msg::ChassisCmd & msg)
  : msg_(msg)
  {}
  Init_ChassisCmd_wheel_current_lf wheel_current_rf(::rm_interfaces::msg::ChassisCmd::_wheel_current_rf_type arg)
  {
    msg_.wheel_current_rf = std::move(arg);
    return Init_ChassisCmd_wheel_current_lf(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisCmd msg_;
};

class Init_ChassisCmd_wheel_current_ld
{
public:
  explicit Init_ChassisCmd_wheel_current_ld(::rm_interfaces::msg::ChassisCmd & msg)
  : msg_(msg)
  {}
  Init_ChassisCmd_wheel_current_rf wheel_current_ld(::rm_interfaces::msg::ChassisCmd::_wheel_current_ld_type arg)
  {
    msg_.wheel_current_ld = std::move(arg);
    return Init_ChassisCmd_wheel_current_rf(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisCmd msg_;
};

class Init_ChassisCmd_wheel_current_rd
{
public:
  explicit Init_ChassisCmd_wheel_current_rd(::rm_interfaces::msg::ChassisCmd & msg)
  : msg_(msg)
  {}
  Init_ChassisCmd_wheel_current_ld wheel_current_rd(::rm_interfaces::msg::ChassisCmd::_wheel_current_rd_type arg)
  {
    msg_.wheel_current_rd = std::move(arg);
    return Init_ChassisCmd_wheel_current_ld(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisCmd msg_;
};

class Init_ChassisCmd_damiao_motor_lf
{
public:
  explicit Init_ChassisCmd_damiao_motor_lf(::rm_interfaces::msg::ChassisCmd & msg)
  : msg_(msg)
  {}
  Init_ChassisCmd_wheel_current_rd damiao_motor_lf(::rm_interfaces::msg::ChassisCmd::_damiao_motor_lf_type arg)
  {
    msg_.damiao_motor_lf = std::move(arg);
    return Init_ChassisCmd_wheel_current_rd(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisCmd msg_;
};

class Init_ChassisCmd_damiao_motor_ld
{
public:
  explicit Init_ChassisCmd_damiao_motor_ld(::rm_interfaces::msg::ChassisCmd & msg)
  : msg_(msg)
  {}
  Init_ChassisCmd_damiao_motor_lf damiao_motor_ld(::rm_interfaces::msg::ChassisCmd::_damiao_motor_ld_type arg)
  {
    msg_.damiao_motor_ld = std::move(arg);
    return Init_ChassisCmd_damiao_motor_lf(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisCmd msg_;
};

class Init_ChassisCmd_damiao_motor_rf
{
public:
  explicit Init_ChassisCmd_damiao_motor_rf(::rm_interfaces::msg::ChassisCmd & msg)
  : msg_(msg)
  {}
  Init_ChassisCmd_damiao_motor_ld damiao_motor_rf(::rm_interfaces::msg::ChassisCmd::_damiao_motor_rf_type arg)
  {
    msg_.damiao_motor_rf = std::move(arg);
    return Init_ChassisCmd_damiao_motor_ld(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisCmd msg_;
};

class Init_ChassisCmd_damiao_motor_rd
{
public:
  Init_ChassisCmd_damiao_motor_rd()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ChassisCmd_damiao_motor_rf damiao_motor_rd(::rm_interfaces::msg::ChassisCmd::_damiao_motor_rd_type arg)
  {
    msg_.damiao_motor_rd = std::move(arg);
    return Init_ChassisCmd_damiao_motor_rf(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rm_interfaces::msg::ChassisCmd>()
{
  return rm_interfaces::msg::builder::Init_ChassisCmd_damiao_motor_rd();
}

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__CHASSIS_CMD__BUILDER_HPP_
