// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rm_interfaces:msg/ChassisState.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__CHASSIS_STATE__BUILDER_HPP_
#define RM_INTERFACES__MSG__DETAIL__CHASSIS_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rm_interfaces/msg/detail/chassis_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rm_interfaces
{

namespace msg
{

namespace builder
{

class Init_ChassisState_structure_state
{
public:
  explicit Init_ChassisState_structure_state(::rm_interfaces::msg::ChassisState & msg)
  : msg_(msg)
  {}
  ::rm_interfaces::msg::ChassisState structure_state(::rm_interfaces::msg::ChassisState::_structure_state_type arg)
  {
    msg_.structure_state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisState msg_;
};

class Init_ChassisState_steer_lf_d
{
public:
  explicit Init_ChassisState_steer_lf_d(::rm_interfaces::msg::ChassisState & msg)
  : msg_(msg)
  {}
  Init_ChassisState_structure_state steer_lf_d(::rm_interfaces::msg::ChassisState::_steer_lf_d_type arg)
  {
    msg_.steer_lf_d = std::move(arg);
    return Init_ChassisState_structure_state(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisState msg_;
};

class Init_ChassisState_steer_ld_d
{
public:
  explicit Init_ChassisState_steer_ld_d(::rm_interfaces::msg::ChassisState & msg)
  : msg_(msg)
  {}
  Init_ChassisState_steer_lf_d steer_ld_d(::rm_interfaces::msg::ChassisState::_steer_ld_d_type arg)
  {
    msg_.steer_ld_d = std::move(arg);
    return Init_ChassisState_steer_lf_d(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisState msg_;
};

class Init_ChassisState_steer_rf_d
{
public:
  explicit Init_ChassisState_steer_rf_d(::rm_interfaces::msg::ChassisState & msg)
  : msg_(msg)
  {}
  Init_ChassisState_steer_ld_d steer_rf_d(::rm_interfaces::msg::ChassisState::_steer_rf_d_type arg)
  {
    msg_.steer_rf_d = std::move(arg);
    return Init_ChassisState_steer_ld_d(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisState msg_;
};

class Init_ChassisState_steer_rd_d
{
public:
  explicit Init_ChassisState_steer_rd_d(::rm_interfaces::msg::ChassisState & msg)
  : msg_(msg)
  {}
  Init_ChassisState_steer_rf_d steer_rd_d(::rm_interfaces::msg::ChassisState::_steer_rd_d_type arg)
  {
    msg_.steer_rd_d = std::move(arg);
    return Init_ChassisState_steer_rf_d(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisState msg_;
};

class Init_ChassisState_steer_ld
{
public:
  explicit Init_ChassisState_steer_ld(::rm_interfaces::msg::ChassisState & msg)
  : msg_(msg)
  {}
  Init_ChassisState_steer_rd_d steer_ld(::rm_interfaces::msg::ChassisState::_steer_ld_type arg)
  {
    msg_.steer_ld = std::move(arg);
    return Init_ChassisState_steer_rd_d(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisState msg_;
};

class Init_ChassisState_steer_lf
{
public:
  explicit Init_ChassisState_steer_lf(::rm_interfaces::msg::ChassisState & msg)
  : msg_(msg)
  {}
  Init_ChassisState_steer_ld steer_lf(::rm_interfaces::msg::ChassisState::_steer_lf_type arg)
  {
    msg_.steer_lf = std::move(arg);
    return Init_ChassisState_steer_ld(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisState msg_;
};

class Init_ChassisState_steer_rf
{
public:
  explicit Init_ChassisState_steer_rf(::rm_interfaces::msg::ChassisState & msg)
  : msg_(msg)
  {}
  Init_ChassisState_steer_lf steer_rf(::rm_interfaces::msg::ChassisState::_steer_rf_type arg)
  {
    msg_.steer_rf = std::move(arg);
    return Init_ChassisState_steer_lf(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisState msg_;
};

class Init_ChassisState_steer_rd
{
public:
  explicit Init_ChassisState_steer_rd(::rm_interfaces::msg::ChassisState & msg)
  : msg_(msg)
  {}
  Init_ChassisState_steer_rf steer_rd(::rm_interfaces::msg::ChassisState::_steer_rd_type arg)
  {
    msg_.steer_rd = std::move(arg);
    return Init_ChassisState_steer_rf(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisState msg_;
};

class Init_ChassisState_wheel_ld
{
public:
  explicit Init_ChassisState_wheel_ld(::rm_interfaces::msg::ChassisState & msg)
  : msg_(msg)
  {}
  Init_ChassisState_steer_rd wheel_ld(::rm_interfaces::msg::ChassisState::_wheel_ld_type arg)
  {
    msg_.wheel_ld = std::move(arg);
    return Init_ChassisState_steer_rd(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisState msg_;
};

class Init_ChassisState_wheel_lf
{
public:
  explicit Init_ChassisState_wheel_lf(::rm_interfaces::msg::ChassisState & msg)
  : msg_(msg)
  {}
  Init_ChassisState_wheel_ld wheel_lf(::rm_interfaces::msg::ChassisState::_wheel_lf_type arg)
  {
    msg_.wheel_lf = std::move(arg);
    return Init_ChassisState_wheel_ld(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisState msg_;
};

class Init_ChassisState_wheel_rf
{
public:
  explicit Init_ChassisState_wheel_rf(::rm_interfaces::msg::ChassisState & msg)
  : msg_(msg)
  {}
  Init_ChassisState_wheel_lf wheel_rf(::rm_interfaces::msg::ChassisState::_wheel_rf_type arg)
  {
    msg_.wheel_rf = std::move(arg);
    return Init_ChassisState_wheel_lf(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisState msg_;
};

class Init_ChassisState_wheel_rd
{
public:
  Init_ChassisState_wheel_rd()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ChassisState_wheel_rf wheel_rd(::rm_interfaces::msg::ChassisState::_wheel_rd_type arg)
  {
    msg_.wheel_rd = std::move(arg);
    return Init_ChassisState_wheel_rf(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rm_interfaces::msg::ChassisState>()
{
  return rm_interfaces::msg::builder::Init_ChassisState_wheel_rd();
}

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__CHASSIS_STATE__BUILDER_HPP_
