// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rm_interfaces:msg/RemoteCmd.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__REMOTE_CMD__STRUCT_HPP_
#define RM_INTERFACES__MSG__DETAIL__REMOTE_CMD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__rm_interfaces__msg__RemoteCmd __attribute__((deprecated))
#else
# define DEPRECATED__rm_interfaces__msg__RemoteCmd __declspec(deprecated)
#endif

namespace rm_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RemoteCmd_
{
  using Type = RemoteCmd_<ContainerAllocator>;

  explicit RemoteCmd_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0;
      this->y = 0;
      this->yaw = 0;
      this->pitch = 0;
      this->s1 = 0;
      this->s2 = 0;
      this->retchat = 0;
      this->alive = 0;
    }
  }

  explicit RemoteCmd_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0;
      this->y = 0;
      this->yaw = 0;
      this->pitch = 0;
      this->s1 = 0;
      this->s2 = 0;
      this->retchat = 0;
      this->alive = 0;
    }
  }

  // field types and members
  using _x_type =
    int16_t;
  _x_type x;
  using _y_type =
    int16_t;
  _y_type y;
  using _yaw_type =
    int16_t;
  _yaw_type yaw;
  using _pitch_type =
    int16_t;
  _pitch_type pitch;
  using _s1_type =
    uint8_t;
  _s1_type s1;
  using _s2_type =
    uint8_t;
  _s2_type s2;
  using _retchat_type =
    int16_t;
  _retchat_type retchat;
  using _alive_type =
    uint8_t;
  _alive_type alive;

  // setters for named parameter idiom
  Type & set__x(
    const int16_t & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const int16_t & _arg)
  {
    this->y = _arg;
    return *this;
  }
  Type & set__yaw(
    const int16_t & _arg)
  {
    this->yaw = _arg;
    return *this;
  }
  Type & set__pitch(
    const int16_t & _arg)
  {
    this->pitch = _arg;
    return *this;
  }
  Type & set__s1(
    const uint8_t & _arg)
  {
    this->s1 = _arg;
    return *this;
  }
  Type & set__s2(
    const uint8_t & _arg)
  {
    this->s2 = _arg;
    return *this;
  }
  Type & set__retchat(
    const int16_t & _arg)
  {
    this->retchat = _arg;
    return *this;
  }
  Type & set__alive(
    const uint8_t & _arg)
  {
    this->alive = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rm_interfaces::msg::RemoteCmd_<ContainerAllocator> *;
  using ConstRawPtr =
    const rm_interfaces::msg::RemoteCmd_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rm_interfaces::msg::RemoteCmd_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rm_interfaces::msg::RemoteCmd_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rm_interfaces::msg::RemoteCmd_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rm_interfaces::msg::RemoteCmd_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rm_interfaces::msg::RemoteCmd_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rm_interfaces::msg::RemoteCmd_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rm_interfaces::msg::RemoteCmd_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rm_interfaces::msg::RemoteCmd_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rm_interfaces__msg__RemoteCmd
    std::shared_ptr<rm_interfaces::msg::RemoteCmd_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rm_interfaces__msg__RemoteCmd
    std::shared_ptr<rm_interfaces::msg::RemoteCmd_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RemoteCmd_ & other) const
  {
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    if (this->yaw != other.yaw) {
      return false;
    }
    if (this->pitch != other.pitch) {
      return false;
    }
    if (this->s1 != other.s1) {
      return false;
    }
    if (this->s2 != other.s2) {
      return false;
    }
    if (this->retchat != other.retchat) {
      return false;
    }
    if (this->alive != other.alive) {
      return false;
    }
    return true;
  }
  bool operator!=(const RemoteCmd_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RemoteCmd_

// alias to use template instance with default allocator
using RemoteCmd =
  rm_interfaces::msg::RemoteCmd_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__REMOTE_CMD__STRUCT_HPP_
