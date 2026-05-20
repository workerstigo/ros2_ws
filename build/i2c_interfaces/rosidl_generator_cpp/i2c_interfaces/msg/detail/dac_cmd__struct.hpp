// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from i2c_interfaces:msg/DacCmd.idl
// generated code does not contain a copyright notice

#ifndef I2C_INTERFACES__MSG__DETAIL__DAC_CMD__STRUCT_HPP_
#define I2C_INTERFACES__MSG__DETAIL__DAC_CMD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__i2c_interfaces__msg__DacCmd __attribute__((deprecated))
#else
# define DEPRECATED__i2c_interfaces__msg__DacCmd __declspec(deprecated)
#endif

namespace i2c_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct DacCmd_
{
  using Type = DacCmd_<ContainerAllocator>;

  explicit DacCmd_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->channel = 0l;
      this->value = 0;
    }
  }

  explicit DacCmd_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->channel = 0l;
      this->value = 0;
    }
  }

  // field types and members
  using _channel_type =
    int32_t;
  _channel_type channel;
  using _value_type =
    uint16_t;
  _value_type value;

  // setters for named parameter idiom
  Type & set__channel(
    const int32_t & _arg)
  {
    this->channel = _arg;
    return *this;
  }
  Type & set__value(
    const uint16_t & _arg)
  {
    this->value = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    i2c_interfaces::msg::DacCmd_<ContainerAllocator> *;
  using ConstRawPtr =
    const i2c_interfaces::msg::DacCmd_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<i2c_interfaces::msg::DacCmd_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<i2c_interfaces::msg::DacCmd_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      i2c_interfaces::msg::DacCmd_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<i2c_interfaces::msg::DacCmd_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      i2c_interfaces::msg::DacCmd_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<i2c_interfaces::msg::DacCmd_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<i2c_interfaces::msg::DacCmd_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<i2c_interfaces::msg::DacCmd_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__i2c_interfaces__msg__DacCmd
    std::shared_ptr<i2c_interfaces::msg::DacCmd_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__i2c_interfaces__msg__DacCmd
    std::shared_ptr<i2c_interfaces::msg::DacCmd_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const DacCmd_ & other) const
  {
    if (this->channel != other.channel) {
      return false;
    }
    if (this->value != other.value) {
      return false;
    }
    return true;
  }
  bool operator!=(const DacCmd_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct DacCmd_

// alias to use template instance with default allocator
using DacCmd =
  i2c_interfaces::msg::DacCmd_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace i2c_interfaces

#endif  // I2C_INTERFACES__MSG__DETAIL__DAC_CMD__STRUCT_HPP_
