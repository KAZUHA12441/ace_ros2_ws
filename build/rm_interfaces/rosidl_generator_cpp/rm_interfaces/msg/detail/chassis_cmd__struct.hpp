// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rm_interfaces:msg/ChassisCmd.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__CHASSIS_CMD__STRUCT_HPP_
#define RM_INTERFACES__MSG__DETAIL__CHASSIS_CMD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__rm_interfaces__msg__ChassisCmd __attribute__((deprecated))
#else
# define DEPRECATED__rm_interfaces__msg__ChassisCmd __declspec(deprecated)
#endif

namespace rm_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ChassisCmd_
{
  using Type = ChassisCmd_<ContainerAllocator>;

  explicit ChassisCmd_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->wheel_current_rd = 0;
      this->wheel_current_ld = 0;
      this->wheel_current_rf = 0;
      this->wheel_current_lf = 0;
      this->nuc_alive = 0;
    }
  }

  explicit ChassisCmd_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->wheel_current_rd = 0;
      this->wheel_current_ld = 0;
      this->wheel_current_rf = 0;
      this->wheel_current_lf = 0;
      this->nuc_alive = 0;
    }
  }

  // field types and members
  using _damiao_motor_rd_type =
    std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>>;
  _damiao_motor_rd_type damiao_motor_rd;
  using _damiao_motor_rf_type =
    std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>>;
  _damiao_motor_rf_type damiao_motor_rf;
  using _damiao_motor_ld_type =
    std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>>;
  _damiao_motor_ld_type damiao_motor_ld;
  using _damiao_motor_lf_type =
    std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>>;
  _damiao_motor_lf_type damiao_motor_lf;
  using _wheel_current_rd_type =
    int16_t;
  _wheel_current_rd_type wheel_current_rd;
  using _wheel_current_ld_type =
    int16_t;
  _wheel_current_ld_type wheel_current_ld;
  using _wheel_current_rf_type =
    int16_t;
  _wheel_current_rf_type wheel_current_rf;
  using _wheel_current_lf_type =
    int16_t;
  _wheel_current_lf_type wheel_current_lf;
  using _nuc_alive_type =
    uint8_t;
  _nuc_alive_type nuc_alive;

  // setters for named parameter idiom
  Type & set__damiao_motor_rd(
    const std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>> & _arg)
  {
    this->damiao_motor_rd = _arg;
    return *this;
  }
  Type & set__damiao_motor_rf(
    const std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>> & _arg)
  {
    this->damiao_motor_rf = _arg;
    return *this;
  }
  Type & set__damiao_motor_ld(
    const std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>> & _arg)
  {
    this->damiao_motor_ld = _arg;
    return *this;
  }
  Type & set__damiao_motor_lf(
    const std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>> & _arg)
  {
    this->damiao_motor_lf = _arg;
    return *this;
  }
  Type & set__wheel_current_rd(
    const int16_t & _arg)
  {
    this->wheel_current_rd = _arg;
    return *this;
  }
  Type & set__wheel_current_ld(
    const int16_t & _arg)
  {
    this->wheel_current_ld = _arg;
    return *this;
  }
  Type & set__wheel_current_rf(
    const int16_t & _arg)
  {
    this->wheel_current_rf = _arg;
    return *this;
  }
  Type & set__wheel_current_lf(
    const int16_t & _arg)
  {
    this->wheel_current_lf = _arg;
    return *this;
  }
  Type & set__nuc_alive(
    const uint8_t & _arg)
  {
    this->nuc_alive = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rm_interfaces::msg::ChassisCmd_<ContainerAllocator> *;
  using ConstRawPtr =
    const rm_interfaces::msg::ChassisCmd_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rm_interfaces::msg::ChassisCmd_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rm_interfaces::msg::ChassisCmd_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rm_interfaces::msg::ChassisCmd_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rm_interfaces::msg::ChassisCmd_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rm_interfaces::msg::ChassisCmd_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rm_interfaces::msg::ChassisCmd_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rm_interfaces::msg::ChassisCmd_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rm_interfaces::msg::ChassisCmd_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rm_interfaces__msg__ChassisCmd
    std::shared_ptr<rm_interfaces::msg::ChassisCmd_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rm_interfaces__msg__ChassisCmd
    std::shared_ptr<rm_interfaces::msg::ChassisCmd_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ChassisCmd_ & other) const
  {
    if (this->damiao_motor_rd != other.damiao_motor_rd) {
      return false;
    }
    if (this->damiao_motor_rf != other.damiao_motor_rf) {
      return false;
    }
    if (this->damiao_motor_ld != other.damiao_motor_ld) {
      return false;
    }
    if (this->damiao_motor_lf != other.damiao_motor_lf) {
      return false;
    }
    if (this->wheel_current_rd != other.wheel_current_rd) {
      return false;
    }
    if (this->wheel_current_ld != other.wheel_current_ld) {
      return false;
    }
    if (this->wheel_current_rf != other.wheel_current_rf) {
      return false;
    }
    if (this->wheel_current_lf != other.wheel_current_lf) {
      return false;
    }
    if (this->nuc_alive != other.nuc_alive) {
      return false;
    }
    return true;
  }
  bool operator!=(const ChassisCmd_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ChassisCmd_

// alias to use template instance with default allocator
using ChassisCmd =
  rm_interfaces::msg::ChassisCmd_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__CHASSIS_CMD__STRUCT_HPP_
