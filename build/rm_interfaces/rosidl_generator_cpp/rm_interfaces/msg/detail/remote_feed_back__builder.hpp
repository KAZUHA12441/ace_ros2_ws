// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rm_interfaces:msg/RemoteFeedBack.idl
// generated code does not contain a copyright notice

#ifndef RM_INTERFACES__MSG__DETAIL__REMOTE_FEED_BACK__BUILDER_HPP_
#define RM_INTERFACES__MSG__DETAIL__REMOTE_FEED_BACK__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rm_interfaces/msg/detail/remote_feed_back__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rm_interfaces
{

namespace msg
{

namespace builder
{

class Init_RemoteFeedBack_data
{
public:
  Init_RemoteFeedBack_data()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::rm_interfaces::msg::RemoteFeedBack data(::rm_interfaces::msg::RemoteFeedBack::_data_type arg)
  {
    msg_.data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rm_interfaces::msg::RemoteFeedBack msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rm_interfaces::msg::RemoteFeedBack>()
{
  return rm_interfaces::msg::builder::Init_RemoteFeedBack_data();
}

}  // namespace rm_interfaces

#endif  // RM_INTERFACES__MSG__DETAIL__REMOTE_FEED_BACK__BUILDER_HPP_
