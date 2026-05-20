// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from i2c_interfaces:msg/DacCmd.idl
// generated code does not contain a copyright notice

#ifndef I2C_INTERFACES__MSG__DETAIL__DAC_CMD__BUILDER_HPP_
#define I2C_INTERFACES__MSG__DETAIL__DAC_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "i2c_interfaces/msg/detail/dac_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace i2c_interfaces
{

namespace msg
{

namespace builder
{

class Init_DacCmd_value
{
public:
  explicit Init_DacCmd_value(::i2c_interfaces::msg::DacCmd & msg)
  : msg_(msg)
  {}
  ::i2c_interfaces::msg::DacCmd value(::i2c_interfaces::msg::DacCmd::_value_type arg)
  {
    msg_.value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::i2c_interfaces::msg::DacCmd msg_;
};

class Init_DacCmd_channel
{
public:
  Init_DacCmd_channel()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DacCmd_value channel(::i2c_interfaces::msg::DacCmd::_channel_type arg)
  {
    msg_.channel = std::move(arg);
    return Init_DacCmd_value(msg_);
  }

private:
  ::i2c_interfaces::msg::DacCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::i2c_interfaces::msg::DacCmd>()
{
  return i2c_interfaces::msg::builder::Init_DacCmd_channel();
}

}  // namespace i2c_interfaces

#endif  // I2C_INTERFACES__MSG__DETAIL__DAC_CMD__BUILDER_HPP_
