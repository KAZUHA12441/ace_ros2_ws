// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rm_interfaces:msg/Imu.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__IMU__BUILDER_HPP_
#define RM_INTERFACES__MSG__DETAIL__IMU__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rm_interfaces/msg/detail/imu__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rm_interfaces
{

namespace msg
{

namespace builder
{

class Init_Imu_q
{
public:
  explicit Init_Imu_q(::rm_interfaces::msg::Imu & msg)
  : msg_(msg)
  {}
  ::rm_interfaces::msg::Imu q(::rm_interfaces::msg::Imu::_q_type arg)
  {
    msg_.q = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rm_interfaces::msg::Imu msg_;
};

class Init_Imu_accel_z
{
public:
  explicit Init_Imu_accel_z(::rm_interfaces::msg::Imu & msg)
  : msg_(msg)
  {}
  Init_Imu_q accel_z(::rm_interfaces::msg::Imu::_accel_z_type arg)
  {
    msg_.accel_z = std::move(arg);
    return Init_Imu_q(msg_);
  }

private:
  ::rm_interfaces::msg::Imu msg_;
};

class Init_Imu_accel_y
{
public:
  explicit Init_Imu_accel_y(::rm_interfaces::msg::Imu & msg)
  : msg_(msg)
  {}
  Init_Imu_accel_z accel_y(::rm_interfaces::msg::Imu::_accel_y_type arg)
  {
    msg_.accel_y = std::move(arg);
    return Init_Imu_accel_z(msg_);
  }

private:
  ::rm_interfaces::msg::Imu msg_;
};

class Init_Imu_accel_x
{
public:
  explicit Init_Imu_accel_x(::rm_interfaces::msg::Imu & msg)
  : msg_(msg)
  {}
  Init_Imu_accel_y accel_x(::rm_interfaces::msg::Imu::_accel_x_type arg)
  {
    msg_.accel_x = std::move(arg);
    return Init_Imu_accel_y(msg_);
  }

private:
  ::rm_interfaces::msg::Imu msg_;
};

class Init_Imu_gyro_z
{
public:
  explicit Init_Imu_gyro_z(::rm_interfaces::msg::Imu & msg)
  : msg_(msg)
  {}
  Init_Imu_accel_x gyro_z(::rm_interfaces::msg::Imu::_gyro_z_type arg)
  {
    msg_.gyro_z = std::move(arg);
    return Init_Imu_accel_x(msg_);
  }

private:
  ::rm_interfaces::msg::Imu msg_;
};

class Init_Imu_gyro_y
{
public:
  explicit Init_Imu_gyro_y(::rm_interfaces::msg::Imu & msg)
  : msg_(msg)
  {}
  Init_Imu_gyro_z gyro_y(::rm_interfaces::msg::Imu::_gyro_y_type arg)
  {
    msg_.gyro_y = std::move(arg);
    return Init_Imu_gyro_z(msg_);
  }

private:
  ::rm_interfaces::msg::Imu msg_;
};

class Init_Imu_gyro_x
{
public:
  Init_Imu_gyro_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Imu_gyro_y gyro_x(::rm_interfaces::msg::Imu::_gyro_x_type arg)
  {
    msg_.gyro_x = std::move(arg);
    return Init_Imu_gyro_y(msg_);
  }

private:
  ::rm_interfaces::msg::Imu msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rm_interfaces::msg::Imu>()
{
  return rm_interfaces::msg::builder::Init_Imu_gyro_x();
}

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__IMU__BUILDER_HPP_
