// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rm_interfaces:msg/ChassisSolve.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__CHASSIS_SOLVE__BUILDER_HPP_
#define RM_INTERFACES__MSG__DETAIL__CHASSIS_SOLVE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rm_interfaces/msg/detail/chassis_solve__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rm_interfaces
{

namespace msg
{

namespace builder
{

class Init_ChassisSolve_steer_ld
{
public:
  explicit Init_ChassisSolve_steer_ld(::rm_interfaces::msg::ChassisSolve & msg)
  : msg_(msg)
  {}
  ::rm_interfaces::msg::ChassisSolve steer_ld(::rm_interfaces::msg::ChassisSolve::_steer_ld_type arg)
  {
    msg_.steer_ld = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisSolve msg_;
};

class Init_ChassisSolve_steer_lf
{
public:
  explicit Init_ChassisSolve_steer_lf(::rm_interfaces::msg::ChassisSolve & msg)
  : msg_(msg)
  {}
  Init_ChassisSolve_steer_ld steer_lf(::rm_interfaces::msg::ChassisSolve::_steer_lf_type arg)
  {
    msg_.steer_lf = std::move(arg);
    return Init_ChassisSolve_steer_ld(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisSolve msg_;
};

class Init_ChassisSolve_steer_rf
{
public:
  explicit Init_ChassisSolve_steer_rf(::rm_interfaces::msg::ChassisSolve & msg)
  : msg_(msg)
  {}
  Init_ChassisSolve_steer_lf steer_rf(::rm_interfaces::msg::ChassisSolve::_steer_rf_type arg)
  {
    msg_.steer_rf = std::move(arg);
    return Init_ChassisSolve_steer_lf(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisSolve msg_;
};

class Init_ChassisSolve_steer_rd
{
public:
  explicit Init_ChassisSolve_steer_rd(::rm_interfaces::msg::ChassisSolve & msg)
  : msg_(msg)
  {}
  Init_ChassisSolve_steer_rf steer_rd(::rm_interfaces::msg::ChassisSolve::_steer_rd_type arg)
  {
    msg_.steer_rd = std::move(arg);
    return Init_ChassisSolve_steer_rf(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisSolve msg_;
};

class Init_ChassisSolve_lf
{
public:
  explicit Init_ChassisSolve_lf(::rm_interfaces::msg::ChassisSolve & msg)
  : msg_(msg)
  {}
  Init_ChassisSolve_steer_rd lf(::rm_interfaces::msg::ChassisSolve::_lf_type arg)
  {
    msg_.lf = std::move(arg);
    return Init_ChassisSolve_steer_rd(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisSolve msg_;
};

class Init_ChassisSolve_ld
{
public:
  explicit Init_ChassisSolve_ld(::rm_interfaces::msg::ChassisSolve & msg)
  : msg_(msg)
  {}
  Init_ChassisSolve_lf ld(::rm_interfaces::msg::ChassisSolve::_ld_type arg)
  {
    msg_.ld = std::move(arg);
    return Init_ChassisSolve_lf(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisSolve msg_;
};

class Init_ChassisSolve_rf
{
public:
  explicit Init_ChassisSolve_rf(::rm_interfaces::msg::ChassisSolve & msg)
  : msg_(msg)
  {}
  Init_ChassisSolve_ld rf(::rm_interfaces::msg::ChassisSolve::_rf_type arg)
  {
    msg_.rf = std::move(arg);
    return Init_ChassisSolve_ld(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisSolve msg_;
};

class Init_ChassisSolve_rd
{
public:
  Init_ChassisSolve_rd()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ChassisSolve_rf rd(::rm_interfaces::msg::ChassisSolve::_rd_type arg)
  {
    msg_.rd = std::move(arg);
    return Init_ChassisSolve_rf(msg_);
  }

private:
  ::rm_interfaces::msg::ChassisSolve msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rm_interfaces::msg::ChassisSolve>()
{
  return rm_interfaces::msg::builder::Init_ChassisSolve_rd();
}

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__CHASSIS_SOLVE__BUILDER_HPP_
