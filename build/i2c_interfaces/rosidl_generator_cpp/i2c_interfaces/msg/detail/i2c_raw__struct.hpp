// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from i2c_interfaces:msg/I2cRaw.idl
// generated code does not contain a copyright notice

#ifndef I2C_INTERFACES__MSG__DETAIL__I2C_RAW__STRUCT_HPP_
#define I2C_INTERFACES__MSG__DETAIL__I2C_RAW__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__i2c_interfaces__msg__I2cRaw __attribute__((deprecated))
#else
# define DEPRECATED__i2c_interfaces__msg__I2cRaw __declspec(deprecated)
#endif

namespace i2c_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct I2cRaw_
{
  using Type = I2cRaw_<ContainerAllocator>;

  explicit I2cRaw_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->address = 0;
      this->reg = 0;
    }
  }

  explicit I2cRaw_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->address = 0;
      this->reg = 0;
    }
  }

  // field types and members
  using _address_type =
    uint8_t;
  _address_type address;
  using _reg_type =
    uint8_t;
  _reg_type reg;
  using _data_type =
    std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>>;
  _data_type data;

  // setters for named parameter idiom
  Type & set__address(
    const uint8_t & _arg)
  {
    this->address = _arg;
    return *this;
  }
  Type & set__reg(
    const uint8_t & _arg)
  {
    this->reg = _arg;
    return *this;
  }
  Type & set__data(
    const std::vector<uint8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint8_t>> & _arg)
  {
    this->data = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    i2c_interfaces::msg::I2cRaw_<ContainerAllocator> *;
  using ConstRawPtr =
    const i2c_interfaces::msg::I2cRaw_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<i2c_interfaces::msg::I2cRaw_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<i2c_interfaces::msg::I2cRaw_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      i2c_interfaces::msg::I2cRaw_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<i2c_interfaces::msg::I2cRaw_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      i2c_interfaces::msg::I2cRaw_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<i2c_interfaces::msg::I2cRaw_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<i2c_interfaces::msg::I2cRaw_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<i2c_interfaces::msg::I2cRaw_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__i2c_interfaces__msg__I2cRaw
    std::shared_ptr<i2c_interfaces::msg::I2cRaw_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__i2c_interfaces__msg__I2cRaw
    std::shared_ptr<i2c_interfaces::msg::I2cRaw_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const I2cRaw_ & other) const
  {
    if (this->address != other.address) {
      return false;
    }
    if (this->reg != other.reg) {
      return false;
    }
    if (this->data != other.data) {
      return false;
    }
    return true;
  }
  bool operator!=(const I2cRaw_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct I2cRaw_

// alias to use template instance with default allocator
using I2cRaw =
  i2c_interfaces::msg::I2cRaw_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace i2c_interfaces

#endif  // I2C_INTERFACES__MSG__DETAIL__I2C_RAW__STRUCT_HPP_
