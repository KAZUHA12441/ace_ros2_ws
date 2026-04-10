// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rm_interfaces:msg/ChassisSolve.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__CHASSIS_SOLVE__STRUCT_HPP_
#define RM_INTERFACES__MSG__DETAIL__CHASSIS_SOLVE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__rm_interfaces__msg__ChassisSolve __attribute__((deprecated))
#else
# define DEPRECATED__rm_interfaces__msg__ChassisSolve __declspec(deprecated)
#endif

namespace rm_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ChassisSolve_
{
  using Type = ChassisSolve_<ContainerAllocator>;

  explicit ChassisSolve_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->rd = 0.0f;
      this->rf = 0.0f;
      this->ld = 0.0f;
      this->lf = 0.0f;
      this->steer_rd = 0.0f;
      this->steer_rf = 0.0f;
      this->steer_lf = 0.0f;
      this->steer_ld = 0.0f;
    }
  }

  explicit ChassisSolve_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->rd = 0.0f;
      this->rf = 0.0f;
      this->ld = 0.0f;
      this->lf = 0.0f;
      this->steer_rd = 0.0f;
      this->steer_rf = 0.0f;
      this->steer_lf = 0.0f;
      this->steer_ld = 0.0f;
    }
  }

  // field types and members
  using _rd_type =
    float;
  _rd_type rd;
  using _rf_type =
    float;
  _rf_type rf;
  using _ld_type =
    float;
  _ld_type ld;
  using _lf_type =
    float;
  _lf_type lf;
  using _steer_rd_type =
    float;
  _steer_rd_type steer_rd;
  using _steer_rf_type =
    float;
  _steer_rf_type steer_rf;
  using _steer_lf_type =
    float;
  _steer_lf_type steer_lf;
  using _steer_ld_type =
    float;
  _steer_ld_type steer_ld;

  // setters for named parameter idiom
  Type & set__rd(
    const float & _arg)
  {
    this->rd = _arg;
    return *this;
  }
  Type & set__rf(
    const float & _arg)
  {
    this->rf = _arg;
    return *this;
  }
  Type & set__ld(
    const float & _arg)
  {
    this->ld = _arg;
    return *this;
  }
  Type & set__lf(
    const float & _arg)
  {
    this->lf = _arg;
    return *this;
  }
  Type & set__steer_rd(
    const float & _arg)
  {
    this->steer_rd = _arg;
    return *this;
  }
  Type & set__steer_rf(
    const float & _arg)
  {
    this->steer_rf = _arg;
    return *this;
  }
  Type & set__steer_lf(
    const float & _arg)
  {
    this->steer_lf = _arg;
    return *this;
  }
  Type & set__steer_ld(
    const float & _arg)
  {
    this->steer_ld = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rm_interfaces::msg::ChassisSolve_<ContainerAllocator> *;
  using ConstRawPtr =
    const rm_interfaces::msg::ChassisSolve_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rm_interfaces::msg::ChassisSolve_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rm_interfaces::msg::ChassisSolve_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rm_interfaces::msg::ChassisSolve_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rm_interfaces::msg::ChassisSolve_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rm_interfaces::msg::ChassisSolve_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rm_interfaces::msg::ChassisSolve_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rm_interfaces::msg::ChassisSolve_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rm_interfaces::msg::ChassisSolve_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rm_interfaces__msg__ChassisSolve
    std::shared_ptr<rm_interfaces::msg::ChassisSolve_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rm_interfaces__msg__ChassisSolve
    std::shared_ptr<rm_interfaces::msg::ChassisSolve_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ChassisSolve_ & other) const
  {
    if (this->rd != other.rd) {
      return false;
    }
    if (this->rf != other.rf) {
      return false;
    }
    if (this->ld != other.ld) {
      return false;
    }
    if (this->lf != other.lf) {
      return false;
    }
    if (this->steer_rd != other.steer_rd) {
      return false;
    }
    if (this->steer_rf != other.steer_rf) {
      return false;
    }
    if (this->steer_lf != other.steer_lf) {
      return false;
    }
    if (this->steer_ld != other.steer_ld) {
      return false;
    }
    return true;
  }
  bool operator!=(const ChassisSolve_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ChassisSolve_

// alias to use template instance with default allocator
using ChassisSolve =
  rm_interfaces::msg::ChassisSolve_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__CHASSIS_SOLVE__STRUCT_HPP_
