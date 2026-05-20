// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from i2c_interfaces:msg/I2cRaw.idl
// generated code does not contain a copyright notice

#ifndef I2C_INTERFACES__MSG__DETAIL__I2C_RAW__TRAITS_HPP_
#define I2C_INTERFACES__MSG__DETAIL__I2C_RAW__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "i2c_interfaces/msg/detail/i2c_raw__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace i2c_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const I2cRaw & msg,
  std::ostream & out)
{
  out << "{";
  // member: address
  {
    out << "address: ";
    rosidl_generator_traits::value_to_yaml(msg.address, out);
    out << ", ";
  }

  // member: reg
  {
    out << "reg: ";
    rosidl_generator_traits::value_to_yaml(msg.reg, out);
    out << ", ";
  }

  // member: data
  {
    if (msg.data.size() == 0) {
      out << "data: []";
    } else {
      out << "data: [";
      size_t pending_items = msg.data.size();
      for (auto item : msg.data) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const I2cRaw & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: address
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "address: ";
    rosidl_generator_traits::value_to_yaml(msg.address, out);
    out << "\n";
  }

  // member: reg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "reg: ";
    rosidl_generator_traits::value_to_yaml(msg.reg, out);
    out << "\n";
  }

  // member: data
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.data.size() == 0) {
      out << "data: []\n";
    } else {
      out << "data:\n";
      for (auto item : msg.data) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const I2cRaw & msg, bool use_flow_style = false)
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
  const i2c_interfaces::msg::I2cRaw & msg,
  std::ostream & out, size_t indentation = 0)
{
  i2c_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use i2c_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const i2c_interfaces::msg::I2cRaw & msg)
{
  return i2c_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<i2c_interfaces::msg::I2cRaw>()
{
  return "i2c_interfaces::msg::I2cRaw";
}

template<>
inline const char * name<i2c_interfaces::msg::I2cRaw>()
{
  return "i2c_interfaces/msg/I2cRaw";
}

template<>
struct has_fixed_size<i2c_interfaces::msg::I2cRaw>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<i2c_interfaces::msg::I2cRaw>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<i2c_interfaces::msg::I2cRaw>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // I2C_INTERFACES__MSG__DETAIL__I2C_RAW__TRAITS_HPP_
