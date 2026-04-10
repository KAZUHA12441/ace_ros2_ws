// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rm_interfaces:msg/ChassisState.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__CHASSIS_STATE__STRUCT_HPP_
#define RM_INTERFACES__MSG__DETAIL__CHASSIS_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__rm_interfaces__msg__ChassisState __attribute__((deprecated))
#else
# define DEPRECATED__rm_interfaces__msg__ChassisState __declspec(deprecated)
#endif

namespace rm_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ChassisState_
{
  using Type = ChassisState_<ContainerAllocator>;

  explicit ChassisState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit ChassisState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _wheel_rd_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _wheel_rd_type wheel_rd;
  using _wheel_rf_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _wheel_rf_type wheel_rf;
  using _wheel_lf_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _wheel_lf_type wheel_lf;
  using _wheel_ld_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _wheel_ld_type wheel_ld;
  using _steer_rd_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _steer_rd_type steer_rd;
  using _steer_rf_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _steer_rf_type steer_rf;
  using _steer_lf_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _steer_lf_type steer_lf;
  using _steer_ld_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _steer_ld_type steer_ld;
  using _steer_rd_d_type =
    std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>>;
  _steer_rd_d_type steer_rd_d;
  using _steer_rf_d_type =
    std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>>;
  _steer_rf_d_type steer_rf_d;
  using _steer_ld_d_type =
    std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>>;
  _steer_ld_d_type steer_ld_d;
  using _steer_lf_d_type =
    std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>>;
  _steer_lf_d_type steer_lf_d;
  using _structure_state_type =
    std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>>;
  _structure_state_type structure_state;

  // setters for named parameter idiom
  Type & set__wheel_rd(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->wheel_rd = _arg;
    return *this;
  }
  Type & set__wheel_rf(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->wheel_rf = _arg;
    return *this;
  }
  Type & set__wheel_lf(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->wheel_lf = _arg;
    return *this;
  }
  Type & set__wheel_ld(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->wheel_ld = _arg;
    return *this;
  }
  Type & set__steer_rd(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->steer_rd = _arg;
    return *this;
  }
  Type & set__steer_rf(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->steer_rf = _arg;
    return *this;
  }
  Type & set__steer_lf(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->steer_lf = _arg;
    return *this;
  }
  Type & set__steer_ld(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->steer_ld = _arg;
    return *this;
  }
  Type & set__steer_rd_d(
    const std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>> & _arg)
  {
    this->steer_rd_d = _arg;
    return *this;
  }
  Type & set__steer_rf_d(
    const std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>> & _arg)
  {
    this->steer_rf_d = _arg;
    return *this;
  }
  Type & set__steer_ld_d(
    const std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>> & _arg)
  {
    this->steer_ld_d = _arg;
    return *this;
  }
  Type & set__steer_lf_d(
    const std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>> & _arg)
  {
    this->steer_lf_d = _arg;
    return *this;
  }
  Type & set__structure_state(
    const std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>> & _arg)
  {
    this->structure_state = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rm_interfaces::msg::ChassisState_<ContainerAllocator> *;
  using ConstRawPtr =
    const rm_interfaces::msg::ChassisState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rm_interfaces::msg::ChassisState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rm_interfaces::msg::ChassisState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rm_interfaces::msg::ChassisState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rm_interfaces::msg::ChassisState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rm_interfaces::msg::ChassisState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rm_interfaces::msg::ChassisState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rm_interfaces::msg::ChassisState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rm_interfaces::msg::ChassisState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rm_interfaces__msg__ChassisState
    std::shared_ptr<rm_interfaces::msg::ChassisState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rm_interfaces__msg__ChassisState
    std::shared_ptr<rm_interfaces::msg::ChassisState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ChassisState_ & other) const
  {
    if (this->wheel_rd != other.wheel_rd) {
      return false;
    }
    if (this->wheel_rf != other.wheel_rf) {
      return false;
    }
    if (this->wheel_lf != other.wheel_lf) {
      return false;
    }
    if (this->wheel_ld != other.wheel_ld) {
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
    if (this->steer_rd_d != other.steer_rd_d) {
      return false;
    }
    if (this->steer_rf_d != other.steer_rf_d) {
      return false;
    }
    if (this->steer_ld_d != other.steer_ld_d) {
      return false;
    }
    if (this->steer_lf_d != other.steer_lf_d) {
      return false;
    }
    if (this->structure_state != other.structure_state) {
      return false;
    }
    return true;
  }
  bool operator!=(const ChassisState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ChassisState_

// alias to use template instance with default allocator
using ChassisState =
  rm_interfaces::msg::ChassisState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__CHASSIS_STATE__STRUCT_HPP_
