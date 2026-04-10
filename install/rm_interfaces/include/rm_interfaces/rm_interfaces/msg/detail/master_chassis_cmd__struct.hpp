// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rm_interfaces:msg/MasterChassisCmd.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__MASTER_CHASSIS_CMD__STRUCT_HPP_
#define RM_INTERFACES__MSG__DETAIL__MASTER_CHASSIS_CMD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__rm_interfaces__msg__MasterChassisCmd __attribute__((deprecated))
#else
# define DEPRECATED__rm_interfaces__msg__MasterChassisCmd __declspec(deprecated)
#endif

namespace rm_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MasterChassisCmd_
{
  using Type = MasterChassisCmd_<ContainerAllocator>;

  explicit MasterChassisCmd_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x_set = 0.0f;
      this->y_set = 0.0f;
      this->yaw_set = 0.0f;
      this->state = 0;
    }
  }

  explicit MasterChassisCmd_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x_set = 0.0f;
      this->y_set = 0.0f;
      this->yaw_set = 0.0f;
      this->state = 0;
    }
  }

  // field types and members
  using _x_set_type =
    float;
  _x_set_type x_set;
  using _y_set_type =
    float;
  _y_set_type y_set;
  using _yaw_set_type =
    float;
  _yaw_set_type yaw_set;
  using _state_type =
    uint8_t;
  _state_type state;

  // setters for named parameter idiom
  Type & set__x_set(
    const float & _arg)
  {
    this->x_set = _arg;
    return *this;
  }
  Type & set__y_set(
    const float & _arg)
  {
    this->y_set = _arg;
    return *this;
  }
  Type & set__yaw_set(
    const float & _arg)
  {
    this->yaw_set = _arg;
    return *this;
  }
  Type & set__state(
    const uint8_t & _arg)
  {
    this->state = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rm_interfaces::msg::MasterChassisCmd_<ContainerAllocator> *;
  using ConstRawPtr =
    const rm_interfaces::msg::MasterChassisCmd_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rm_interfaces::msg::MasterChassisCmd_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rm_interfaces::msg::MasterChassisCmd_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rm_interfaces::msg::MasterChassisCmd_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rm_interfaces::msg::MasterChassisCmd_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rm_interfaces::msg::MasterChassisCmd_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rm_interfaces::msg::MasterChassisCmd_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rm_interfaces::msg::MasterChassisCmd_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rm_interfaces::msg::MasterChassisCmd_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rm_interfaces__msg__MasterChassisCmd
    std::shared_ptr<rm_interfaces::msg::MasterChassisCmd_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rm_interfaces__msg__MasterChassisCmd
    std::shared_ptr<rm_interfaces::msg::MasterChassisCmd_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MasterChassisCmd_ & other) const
  {
    if (this->x_set != other.x_set) {
      return false;
    }
    if (this->y_set != other.y_set) {
      return false;
    }
    if (this->yaw_set != other.yaw_set) {
      return false;
    }
    if (this->state != other.state) {
      return false;
    }
    return true;
  }
  bool operator!=(const MasterChassisCmd_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MasterChassisCmd_

// alias to use template instance with default allocator
using MasterChassisCmd =
  rm_interfaces::msg::MasterChassisCmd_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__MASTER_CHASSIS_CMD__STRUCT_HPP_
