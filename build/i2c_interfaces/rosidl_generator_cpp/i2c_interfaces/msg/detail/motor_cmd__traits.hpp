// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from i2c_interfaces:msg/MotorCmd.idl
// generated code does not contain a copyright notice

#ifndef I2C_INTERFACES__MSG__DETAIL__MOTOR_CMD__TRAITS_HPP_
#define I2C_INTERFACES__MSG__DETAIL__MOTOR_CMD__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "i2c_interfaces/msg/detail/motor_cmd__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace i2c_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const MotorCmd & msg,
  std::ostream & out)
{
  out << "{";
  // member: id
  {
    out << "id: ";
    rosidl_generator_traits::value_to_yaml(msg.id, out);
    out << ", ";
  }

  // member: direction
  {
    out << "direction: ";
    rosidl_generator_traits::value_to_yaml(msg.direction, out);
    out << ", ";
  }

  // member: intensity
  {
    out << "intensity: ";
    rosidl_generator_traits::value_to_yaml(msg.intensity, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MotorCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "id: ";
    rosidl_generator_traits::value_to_yaml(msg.id, out);
    out << "\n";
  }

  // member: direction
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "direction: ";
    rosidl_generator_traits::value_to_yaml(msg.direction, out);
    out << "\n";
  }

  // member: intensity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "intensity: ";
    rosidl_generator_traits::value_to_yaml(msg.intensity, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MotorCmd & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace i2c_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use i2c_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const i2c_interfaces::msg::MotorCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  i2c_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use i2c_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const i2c_interfaces::msg::MotorCmd & msg)
{
  return i2c_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<i2c_interfaces::msg::MotorCmd>()
{
  return "i2c_interfaces::msg::MotorCmd";
}

template<>
inline const char * name<i2c_interfaces::msg::MotorCmd>()
{
  return "i2c_interfaces/msg/MotorCmd";
}

template<>
struct has_fixed_size<i2c_interfaces::msg::MotorCmd>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<i2c_interfaces::msg::MotorCmd>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<i2c_interfaces::msg::MotorCmd>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // I2C_INTERFACES__MSG__DETAIL__MOTOR_CMD__TRAITS_HPP_
