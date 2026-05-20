// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from i2c_interfaces:msg/I2cRaw.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "i2c_interfaces/msg/detail/i2c_raw__rosidl_typesupport_introspection_c.h"
#include "i2c_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "i2c_interfaces/msg/detail/i2c_raw__functions.h"
#include "i2c_interfaces/msg/detail/i2c_raw__struct.h"


// Include directives for member types
// Member `data`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__I2cRaw_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  i2c_interfaces__msg__I2cRaw__init(message_memory);
}

void i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__I2cRaw_fini_function(void * message_memory)
{
  i2c_interfaces__msg__I2cRaw__fini(message_memory);
}

size_t i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__size_function__I2cRaw__data(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__get_const_function__I2cRaw__data(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__get_function__I2cRaw__data(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__fetch_function__I2cRaw__data(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__get_const_function__I2cRaw__data(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__assign_function__I2cRaw__data(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__get_function__I2cRaw__data(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__resize_function__I2cRaw__data(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__I2cRaw_message_member_array[3] = {
  {
    "address",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(i2c_interfaces__msg__I2cRaw, address),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "reg",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(i2c_interfaces__msg__I2cRaw, reg),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "data",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(i2c_interfaces__msg__I2cRaw, data),  // bytes offset in struct
    NULL,  // default value
    i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__size_function__I2cRaw__data,  // size() function pointer
    i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__get_const_function__I2cRaw__data,  // get_const(index) function pointer
    i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__get_function__I2cRaw__data,  // get(index) function pointer
    i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__fetch_function__I2cRaw__data,  // fetch(index, &value) function pointer
    i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__assign_function__I2cRaw__data,  // assign(index, value) function pointer
    i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__resize_function__I2cRaw__data  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__I2cRaw_message_members = {
  "i2c_interfaces__msg",  // message namespace
  "I2cRaw",  // message name
  3,  // number of fields
  sizeof(i2c_interfaces__msg__I2cRaw),
  i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__I2cRaw_message_member_array,  // message members
  i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__I2cRaw_init_function,  // function to initialize message memory (memory has to be allocated)
  i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__I2cRaw_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__I2cRaw_message_type_support_handle = {
  0,
  &i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__I2cRaw_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_i2c_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, i2c_interfaces, msg, I2cRaw)() {
  if (!i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__I2cRaw_message_type_support_handle.typesupport_identifier) {
    i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__I2cRaw_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &i2c_interfaces__msg__I2cRaw__rosidl_typesupport_introspection_c__I2cRaw_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
