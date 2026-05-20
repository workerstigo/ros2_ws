// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from i2c_interfaces:msg/MotorCmd.idl
// generated code does not contain a copyright notice

#ifndef I2C_INTERFACES__MSG__DETAIL__MOTOR_CMD__BUILDER_HPP_
#define I2C_INTERFACES__MSG__DETAIL__MOTOR_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "i2c_interfaces/msg/detail/motor_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace i2c_interfaces
{

namespace msg
{

namespace builder
{

class Init_MotorCmd_intensity
{
public:
  explicit Init_MotorCmd_intensity(::i2c_interfaces::msg::MotorCmd & msg)
  : msg_(msg)
  {}
  ::i2c_interfaces::msg::MotorCmd intensity(::i2c_interfaces::msg::MotorCmd::_intensity_type arg)
  {
    msg_.intensity = std::move(arg);
    return std::move(msg_);
  }

private:
  ::i2c_interfaces::msg::MotorCmd msg_;
};

class Init_MotorCmd_direction
{
public:
  explicit Init_MotorCmd_direction(::i2c_interfaces::msg::MotorCmd & msg)
  : msg_(msg)
  {}
  Init_MotorCmd_intensity direction(::i2c_interfaces::msg::MotorCmd::_direction_type arg)
  {
    msg_.direction = std::move(arg);
    return Init_MotorCmd_intensity(msg_);
  }

private:
  ::i2c_interfaces::msg::MotorCmd msg_;
};

class Init_MotorCmd_id
{
public:
  Init_MotorCmd_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MotorCmd_direction id(::i2c_interfaces::msg::MotorCmd::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_MotorCmd_direction(msg_);
  }

private:
  ::i2c_interfaces::msg::MotorCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::i2c_interfaces::msg::MotorCmd>()
{
  return i2c_interfaces::msg::builder::Init_MotorCmd_id();
}

}  // namespace i2c_interfaces

#endif  // I2C_INTERFACES__MSG__DETAIL__MOTOR_CMD__BUILDER_HPP_
