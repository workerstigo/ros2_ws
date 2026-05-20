// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from i2c_interfaces:msg/I2cRaw.idl
// generated code does not contain a copyright notice

#ifndef I2C_INTERFACES__MSG__DETAIL__I2C_RAW__BUILDER_HPP_
#define I2C_INTERFACES__MSG__DETAIL__I2C_RAW__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "i2c_interfaces/msg/detail/i2c_raw__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace i2c_interfaces
{

namespace msg
{

namespace builder
{

class Init_I2cRaw_data
{
public:
  explicit Init_I2cRaw_data(::i2c_interfaces::msg::I2cRaw & msg)
  : msg_(msg)
  {}
  ::i2c_interfaces::msg::I2cRaw data(::i2c_interfaces::msg::I2cRaw::_data_type arg)
  {
    msg_.data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::i2c_interfaces::msg::I2cRaw msg_;
};

class Init_I2cRaw_reg
{
public:
  explicit Init_I2cRaw_reg(::i2c_interfaces::msg::I2cRaw & msg)
  : msg_(msg)
  {}
  Init_I2cRaw_data reg(::i2c_interfaces::msg::I2cRaw::_reg_type arg)
  {
    msg_.reg = std::move(arg);
    return Init_I2cRaw_data(msg_);
  }

private:
  ::i2c_interfaces::msg::I2cRaw msg_;
};

class Init_I2cRaw_address
{
public:
  Init_I2cRaw_address()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_I2cRaw_reg address(::i2c_interfaces::msg::I2cRaw::_address_type arg)
  {
    msg_.address = std::move(arg);
    return Init_I2cRaw_reg(msg_);
  }

private:
  ::i2c_interfaces::msg::I2cRaw msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::i2c_interfaces::msg::I2cRaw>()
{
  return i2c_interfaces::msg::builder::Init_I2cRaw_address();
}

}  // namespace i2c_interfaces

#endif  // I2C_INTERFACES__MSG__DETAIL__I2C_RAW__BUILDER_HPP_
