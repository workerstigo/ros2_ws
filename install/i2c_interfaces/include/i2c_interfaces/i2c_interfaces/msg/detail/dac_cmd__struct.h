// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from i2c_interfaces:msg/DacCmd.idl
// generated code does not contain a copyright notice

#ifndef I2C_INTERFACES__MSG__DETAIL__DAC_CMD__STRUCT_H_
#define I2C_INTERFACES__MSG__DETAIL__DAC_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/DacCmd in the package i2c_interfaces.
typedef struct i2c_interfaces__msg__DacCmd
{
  int32_t channel;
  uint16_t value;
} i2c_interfaces__msg__DacCmd;

// Struct for a sequence of i2c_interfaces__msg__DacCmd.
typedef struct i2c_interfaces__msg__DacCmd__Sequence
{
  i2c_interfaces__msg__DacCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} i2c_interfaces__msg__DacCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // I2C_INTERFACES__MSG__DETAIL__DAC_CMD__STRUCT_H_
