// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from i2c_interfaces:msg/I2cRaw.idl
// generated code does not contain a copyright notice

#ifndef I2C_INTERFACES__MSG__DETAIL__I2C_RAW__STRUCT_H_
#define I2C_INTERFACES__MSG__DETAIL__I2C_RAW__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'data'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/I2cRaw in the package i2c_interfaces.
typedef struct i2c_interfaces__msg__I2cRaw
{
  uint8_t address;
  uint8_t reg;
  rosidl_runtime_c__uint8__Sequence data;
} i2c_interfaces__msg__I2cRaw;

// Struct for a sequence of i2c_interfaces__msg__I2cRaw.
typedef struct i2c_interfaces__msg__I2cRaw__Sequence
{
  i2c_interfaces__msg__I2cRaw * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} i2c_interfaces__msg__I2cRaw__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // I2C_INTERFACES__MSG__DETAIL__I2C_RAW__STRUCT_H_
