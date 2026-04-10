// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rm_interfaces:msg/GimbalCmd.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__GIMBAL_CMD__STRUCT_HPP_
#define RM_INTERFACES__MSG__DETAIL__GIMBAL_CMD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__rm_interfaces__msg__GimbalCmd __attribute__((deprecated))
#else
# define DEPRECATED__rm_interfaces__msg__GimbalCmd __declspec(deprecated)
#endif

namespace rm_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct GimbalCmd_
{
  using Type = GimbalCmd_<ContainerAllocator>;

  explicit GimbalCmd_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->pitch = 0;
      this->roll = 0;
      this->yaw = 0;
      this->fire_right_frist = 0;
      this->fire_left_frist = 0;
      this->fire_up_frist = 0;
      this->fire_right_second = 0;
      this->fire_left_second = 0;
      this->fire_up_second = 0;
      this->image_lift = 0;
      this->image_lift_state = 0;
      this->nuc_alive = 0;
    }
  }

  explicit GimbalCmd_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->pitch = 0;
      this->roll = 0;
      this->yaw = 0;
      this->fire_right_frist = 0;
      this->fire_left_frist = 0;
      this->fire_up_frist = 0;
      this->fire_right_second = 0;
      this->fire_left_second = 0;
      this->fire_up_second = 0;
      this->image_lift = 0;
      this->image_lift_state = 0;
      this->nuc_alive = 0;
    }
  }

  // field types and members
  using _pitch_type =
    int16_t;
  _pitch_type pitch;
  using _roll_type =
    int16_t;
  _roll_type roll;
  using _yaw_type =
    int16_t;
  _yaw_type yaw;
  using _fire_right_frist_type =
    int16_t;
  _fire_right_frist_type fire_right_frist;
  using _fire_left_frist_type =
    int16_t;
  _fire_left_frist_type fire_left_frist;
  using _fire_up_frist_type =
    int16_t;
  _fire_up_frist_type fire_up_frist;
  using _fire_right_second_type =
    int16_t;
  _fire_right_second_type fire_right_second;
  using _fire_left_second_type =
    int16_t;
  _fire_left_second_type fire_left_second;
  using _fire_up_second_type =
    int16_t;
  _fire_up_second_type fire_up_second;
  using _image_lift_type =
    int16_t;
  _image_lift_type image_lift;
  using _image_lift_state_type =
    uint8_t;
  _image_lift_state_type image_lift_state;
  using _damiao_pitch_type =
    std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>>;
  _damiao_pitch_type damiao_pitch;
  using _damiao_yaw_type =
    std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>>;
  _damiao_yaw_type damiao_yaw;
  using _damiao_roll_type =
    std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>>;
  _damiao_roll_type damiao_roll;
  using _nuc_alive_type =
    uint8_t;
  _nuc_alive_type nuc_alive;

  // setters for named parameter idiom
  Type & set__pitch(
    const int16_t & _arg)
  {
    this->pitch = _arg;
    return *this;
  }
  Type & set__roll(
    const int16_t & _arg)
  {
    this->roll = _arg;
    return *this;
  }
  Type & set__yaw(
    const int16_t & _arg)
  {
    this->yaw = _arg;
    return *this;
  }
  Type & set__fire_right_frist(
    const int16_t & _arg)
  {
    this->fire_right_frist = _arg;
    return *this;
  }
  Type & set__fire_left_frist(
    const int16_t & _arg)
  {
    this->fire_left_frist = _arg;
    return *this;
  }
  Type & set__fire_up_frist(
    const int16_t & _arg)
  {
    this->fire_up_frist = _arg;
    return *this;
  }
  Type & set__fire_right_second(
    const int16_t & _arg)
  {
    this->fire_right_second = _arg;
    return *this;
  }
  Type & set__fire_left_second(
    const int16_t & _arg)
  {
    this->fire_left_second = _arg;
    return *this;
  }
  Type & set__fire_up_second(
    const int16_t & _arg)
  {
    this->fire_up_second = _arg;
    return *this;
  }
  Type & set__image_lift(
    const int16_t & _arg)
  {
    this->image_lift = _arg;
    return *this;
  }
  Type & set__image_lift_state(
    const uint8_t & _arg)
  {
    this->image_lift_state = _arg;
    return *this;
  }
  Type & set__damiao_pitch(
    const std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>> & _arg)
  {
    this->damiao_pitch = _arg;
    return *this;
  }
  Type & set__damiao_yaw(
    const std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>> & _arg)
  {
    this->damiao_yaw = _arg;
    return *this;
  }
  Type & set__damiao_roll(
    const std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>> & _arg)
  {
    this->damiao_roll = _arg;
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
    rm_interfaces::msg::GimbalCmd_<ContainerAllocator> *;
  using ConstRawPtr =
    const rm_interfaces::msg::GimbalCmd_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rm_interfaces::msg::GimbalCmd_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rm_interfaces::msg::GimbalCmd_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rm_interfaces::msg::GimbalCmd_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rm_interfaces::msg::GimbalCmd_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rm_interfaces::msg::GimbalCmd_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rm_interfaces::msg::GimbalCmd_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rm_interfaces::msg::GimbalCmd_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rm_interfaces::msg::GimbalCmd_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rm_interfaces__msg__GimbalCmd
    std::shared_ptr<rm_interfaces::msg::GimbalCmd_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rm_interfaces__msg__GimbalCmd
    std::shared_ptr<rm_interfaces::msg::GimbalCmd_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GimbalCmd_ & other) const
  {
    if (this->pitch != other.pitch) {
      return false;
    }
    if (this->roll != other.roll) {
      return false;
    }
    if (this->yaw != other.yaw) {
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
    if (this->image_lift != other.image_lift) {
      return false;
    }
    if (this->image_lift_state != other.image_lift_state) {
      return false;
    }
    if (this->damiao_pitch != other.damiao_pitch) {
      return false;
    }
    if (this->damiao_yaw != other.damiao_yaw) {
      return false;
    }
    if (this->damiao_roll != other.damiao_roll) {
      return false;
    }
    if (this->nuc_alive != other.nuc_alive) {
      return false;
    }
    return true;
  }
  bool operator!=(const GimbalCmd_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GimbalCmd_

// alias to use template instance with default allocator
using GimbalCmd =
  rm_interfaces::msg::GimbalCmd_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__GIMBAL_CMD__STRUCT_HPP_
