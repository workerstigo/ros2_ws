// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from i2c_interfaces:msg/I2cRaw.idl
// generated code does not contain a copyright notice
#include "i2c_interfaces/msg/detail/i2c_raw__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `data`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
i2c_interfaces__msg__I2cRaw__init(i2c_interfaces__msg__I2cRaw * msg)
{
  if (!msg) {
    return false;
  }
  // address
  // reg
  // data
  if (!rosidl_runtime_c__uint8__Sequence__init(&msg->data, 0)) {
    i2c_interfaces__msg__I2cRaw__fini(msg);
    return false;
  }
  return true;
}

void
i2c_interfaces__msg__I2cRaw__fini(i2c_interfaces__msg__I2cRaw * msg)
{
  if (!msg) {
    return;
  }
  // address
  // reg
  // data
  rosidl_runtime_c__uint8__Sequence__fini(&msg->data);
}

bool
i2c_interfaces__msg__I2cRaw__are_equal(const i2c_interfaces__msg__I2cRaw * lhs, const i2c_interfaces__msg__I2cRaw * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // address
  if (lhs->address != rhs->address) {
    return false;
  }
  // reg
  if (lhs->reg != rhs->reg) {
    return false;
  }
  // data
  if (!rosidl_runtime_c__uint8__Sequence__are_equal(
      &(lhs->data), &(rhs->data)))
  {
    return false;
  }
  return true;
}

bool
i2c_interfaces__msg__I2cRaw__copy(
  const i2c_interfaces__msg__I2cRaw * input,
  i2c_interfaces__msg__I2cRaw * output)
{
  if (!input || !output) {
    return false;
  }
  // address
  output->address = input->address;
  // reg
  output->reg = input->reg;
  // data
  if (!rosidl_runtime_c__uint8__Sequence__copy(
      &(input->data), &(output->data)))
  {
    return false;
  }
  return true;
}

i2c_interfaces__msg__I2cRaw *
i2c_interfaces__msg__I2cRaw__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  i2c_interfaces__msg__I2cRaw * msg = (i2c_interfaces__msg__I2cRaw *)allocator.allocate(sizeof(i2c_interfaces__msg__I2cRaw), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(i2c_interfaces__msg__I2cRaw));
  bool success = i2c_interfaces__msg__I2cRaw__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
i2c_interfaces__msg__I2cRaw__destroy(i2c_interfaces__msg__I2cRaw * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    i2c_interfaces__msg__I2cRaw__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
i2c_interfaces__msg__I2cRaw__Sequence__init(i2c_interfaces__msg__I2cRaw__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  i2c_interfaces__msg__I2cRaw * data = NULL;

  if (size) {
    data = (i2c_interfaces__msg__I2cRaw *)allocator.zero_allocate(size, sizeof(i2c_interfaces__msg__I2cRaw), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = i2c_interfaces__msg__I2cRaw__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        i2c_interfaces__msg__I2cRaw__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
i2c_interfaces__msg__I2cRaw__Sequence__fini(i2c_interfaces__msg__I2cRaw__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      i2c_interfaces__msg__I2cRaw__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

i2c_interfaces__msg__I2cRaw__Sequence *
i2c_interfaces__msg__I2cRaw__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  i2c_interfaces__msg__I2cRaw__Sequence * array = (i2c_interfaces__msg__I2cRaw__Sequence *)allocator.allocate(sizeof(i2c_interfaces__msg__I2cRaw__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = i2c_interfaces__msg__I2cRaw__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
i2c_interfaces__msg__I2cRaw__Sequence__destroy(i2c_interfaces__msg__I2cRaw__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    i2c_interfaces__msg__I2cRaw__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
i2c_interfaces__msg__I2cRaw__Sequence__are_equal(const i2c_interfaces__msg__I2cRaw__Sequence * lhs, const i2c_interfaces__msg__I2cRaw__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!i2c_interfaces__msg__I2cRaw__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
i2c_interfaces__msg__I2cRaw__Sequence__copy(
  const i2c_interfaces__msg__I2cRaw__Sequence * input,
  i2c_interfaces__msg__I2cRaw__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(i2c_interfaces__msg__I2cRaw);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    i2c_interfaces__msg__I2cRaw * data =
      (i2c_interfaces__msg__I2cRaw *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!i2c_interfaces__msg__I2cRaw__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          i2c_interfaces__msg__I2cRaw__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!i2c_interfaces__msg__I2cRaw__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
