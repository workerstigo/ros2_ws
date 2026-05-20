// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from i2c_interfaces:msg/DacCmd.idl
// generated code does not contain a copyright notice
#include "i2c_interfaces/msg/detail/dac_cmd__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
i2c_interfaces__msg__DacCmd__init(i2c_interfaces__msg__DacCmd * msg)
{
  if (!msg) {
    return false;
  }
  // channel
  // value
  return true;
}

void
i2c_interfaces__msg__DacCmd__fini(i2c_interfaces__msg__DacCmd * msg)
{
  if (!msg) {
    return;
  }
  // channel
  // value
}

bool
i2c_interfaces__msg__DacCmd__are_equal(const i2c_interfaces__msg__DacCmd * lhs, const i2c_interfaces__msg__DacCmd * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // channel
  if (lhs->channel != rhs->channel) {
    return false;
  }
  // value
  if (lhs->value != rhs->value) {
    return false;
  }
  return true;
}

bool
i2c_interfaces__msg__DacCmd__copy(
  const i2c_interfaces__msg__DacCmd * input,
  i2c_interfaces__msg__DacCmd * output)
{
  if (!input || !output) {
    return false;
  }
  // channel
  output->channel = input->channel;
  // value
  output->value = input->value;
  return true;
}

i2c_interfaces__msg__DacCmd *
i2c_interfaces__msg__DacCmd__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  i2c_interfaces__msg__DacCmd * msg = (i2c_interfaces__msg__DacCmd *)allocator.allocate(sizeof(i2c_interfaces__msg__DacCmd), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(i2c_interfaces__msg__DacCmd));
  bool success = i2c_interfaces__msg__DacCmd__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
i2c_interfaces__msg__DacCmd__destroy(i2c_interfaces__msg__DacCmd * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    i2c_interfaces__msg__DacCmd__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
i2c_interfaces__msg__DacCmd__Sequence__init(i2c_interfaces__msg__DacCmd__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  i2c_interfaces__msg__DacCmd * data = NULL;

  if (size) {
    data = (i2c_interfaces__msg__DacCmd *)allocator.zero_allocate(size, sizeof(i2c_interfaces__msg__DacCmd), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = i2c_interfaces__msg__DacCmd__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        i2c_interfaces__msg__DacCmd__fini(&data[i - 1]);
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
i2c_interfaces__msg__DacCmd__Sequence__fini(i2c_interfaces__msg__DacCmd__Sequence * array)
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
      i2c_interfaces__msg__DacCmd__fini(&array->data[i]);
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

i2c_interfaces__msg__DacCmd__Sequence *
i2c_interfaces__msg__DacCmd__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  i2c_interfaces__msg__DacCmd__Sequence * array = (i2c_interfaces__msg__DacCmd__Sequence *)allocator.allocate(sizeof(i2c_interfaces__msg__DacCmd__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = i2c_interfaces__msg__DacCmd__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
i2c_interfaces__msg__DacCmd__Sequence__destroy(i2c_interfaces__msg__DacCmd__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    i2c_interfaces__msg__DacCmd__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
i2c_interfaces__msg__DacCmd__Sequence__are_equal(const i2c_interfaces__msg__DacCmd__Sequence * lhs, const i2c_interfaces__msg__DacCmd__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!i2c_interfaces__msg__DacCmd__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
i2c_interfaces__msg__DacCmd__Sequence__copy(
  const i2c_interfaces__msg__DacCmd__Sequence * input,
  i2c_interfaces__msg__DacCmd__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(i2c_interfaces__msg__DacCmd);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    i2c_interfaces__msg__DacCmd * data =
      (i2c_interfaces__msg__DacCmd *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!i2c_interfaces__msg__DacCmd__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          i2c_interfaces__msg__DacCmd__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!i2c_interfaces__msg__DacCmd__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
