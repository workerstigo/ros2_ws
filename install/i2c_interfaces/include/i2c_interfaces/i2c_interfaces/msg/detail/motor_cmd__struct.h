// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from i2c_interfaces:msg/MotorCmd.idl
// generated code does not contain a copyright notice

#ifndef I2C_INTERFACES__MSG__DETAIL__MOTOR_CMD__STRUCT_H_
#define I2C_INTERFACES__MSG__DETAIL__MOTOR_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'id'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/MotorCmd in the package i2c_interfaces.
typedef struct i2c_interfaces__msg__MotorCmd
{
  rosidl_runtime_c__String id;
  int32_t direction;
  int32_t intensity;
} i2c_interfaces__msg__MotorCmd;

// Struct for a sequence of i2c_interfaces__msg__MotorCmd.
typedef struct i2c_interfaces__msg__MotorCmd__Sequence
{
  i2c_interfaces__msg__MotorCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} i2c_interfaces__msg__MotorCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // I2C_INTERFACES__MSG__DETAIL__MOTOR_CMD__STRUCT_H_
