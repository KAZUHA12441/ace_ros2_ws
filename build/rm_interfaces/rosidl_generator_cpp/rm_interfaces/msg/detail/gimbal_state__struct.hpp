// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rm_interfaces:msg/GimbalState.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__GIMBAL_STATE__STRUCT_HPP_
#define RM_INTERFACES__MSG__DETAIL__GIMBAL_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__rm_interfaces__msg__GimbalState __attribute__((deprecated))
#else
# define DEPRECATED__rm_interfaces__msg__GimbalState __declspec(deprecated)
#endif

namespace rm_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct GimbalState_
{
  using Type = GimbalState_<ContainerAllocator>;

  explicit GimbalState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit GimbalState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _pitch_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _pitch_type pitch;
  using _yaw_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _yaw_type yaw;
  using _roll_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _roll_type roll;
  using _image_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _image_type image;
  using _fire_right_frist_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _fire_right_frist_type fire_right_frist;
  using _fire_left_frist_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _fire_left_frist_type fire_left_frist;
  using _fire_up_frist_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _fire_up_frist_type fire_up_frist;
  using _fire_right_second_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _fire_right_second_type fire_right_second;
  using _fire_left_second_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _fire_left_second_type fire_left_second;
  using _fire_up_second_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _fire_up_second_type fire_up_second;
  using _structure_state_type =
    std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>>;
  _structure_state_type structure_state;

  // setters for named parameter idiom
  Type & set__pitch(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->pitch = _arg;
    return *this;
  }
  Type & set__yaw(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->yaw = _arg;
    return *this;
  }
  Type & set__roll(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->roll = _arg;
    return *this;
  }
  Type & set__image(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->image = _arg;
    return *this;
  }
  Type & set__fire_right_frist(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->fire_right_frist = _arg;
    return *this;
  }
  Type & set__fire_left_frist(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->fire_left_frist = _arg;
    return *this;
  }
  Type & set__fire_up_frist(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->fire_up_frist = _arg;
    return *this;
  }
  Type & set__fire_right_second(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->fire_right_second = _arg;
    return *this;
  }
  Type & set__fire_left_second(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->fire_left_second = _arg;
    return *this;
  }
  Type & set__fire_up_second(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->fire_up_second = _arg;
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
    rm_interfaces::msg::GimbalState_<ContainerAllocator> *;
  using ConstRawPtr =
    const rm_interfaces::msg::GimbalState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rm_interfaces::msg::GimbalState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rm_interfaces::msg::GimbalState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rm_interfaces::msg::GimbalState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rm_interfaces::msg::GimbalState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rm_interfaces::msg::GimbalState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rm_interfaces::msg::GimbalState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rm_interfaces::msg::GimbalState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rm_interfaces::msg::GimbalState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rm_interfaces__msg__GimbalState
    std::shared_ptr<rm_interfaces::msg::GimbalState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rm_interfaces__msg__GimbalState
    std::shared_ptr<rm_interfaces::msg::GimbalState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GimbalState_ & other) const
  {
    if (this->pitch != other.pitch) {
      return false;
    }
    if (this->yaw != other.yaw) {
      return false;
    }
    if (this->roll != other.roll) {
      return false;
    }
    if (this->image != other.image) {
      return false;
    }
    if (this->fire_right_frist != other.fire_right_frist) {
      return false;
    }
    if (this->fire_left_frist != other.fire_left_frist) {
      return false;
    }
    if (this->fire_up_frist != other.fire_up_frist) {
      return false;
    }
    if (this->fire_right_second != other.fire_right_second) {
      return false;
    }
    if (this->fire_left_second != other.fire_left_second) {
      return false;
    }
    if (this->fire_up_second != other.fire_up_second) {
      return false;
    }
    if (this->structure_state != other.structure_state) {
      return false;
    }
    return true;
  }
  bool operator!=(const GimbalState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GimbalState_

// alias to use template instance with default allocator
using GimbalState =
  rm_interfaces::msg::GimbalState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__GIMBAL_STATE__STRUCT_HPP_
