#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "i2c_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__i2c_interfaces__msg__MotorCmd() -> *const std::ffi::c_void;
}

#[link(name = "i2c_interfaces__rosidl_generator_c")]
extern "C" {
    fn i2c_interfaces__msg__MotorCmd__init(msg: *mut MotorCmd) -> bool;
    fn i2c_interfaces__msg__MotorCmd__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MotorCmd>, size: usize) -> bool;
    fn i2c_interfaces__msg__MotorCmd__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MotorCmd>);
    fn i2c_interfaces__msg__MotorCmd__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MotorCmd>, out_seq: *mut rosidl_runtime_rs::Sequence<MotorCmd>) -> bool;
}

// Corresponds to i2c_interfaces__msg__MotorCmd
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MotorCmd {

    // This member is not documented.
    #[allow(missing_docs)]
    pub id: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub direction: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub intensity: i32,

}



impl Default for MotorCmd {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !i2c_interfaces__msg__MotorCmd__init(&mut msg as *mut _) {
        panic!("Call to i2c_interfaces__msg__MotorCmd__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MotorCmd {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { i2c_interfaces__msg__MotorCmd__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { i2c_interfaces__msg__MotorCmd__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { i2c_interfaces__msg__MotorCmd__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MotorCmd {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MotorCmd where Self: Sized {
  const TYPE_NAME: &'static str = "i2c_interfaces/msg/MotorCmd";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__i2c_interfaces__msg__MotorCmd() }
  }
}


#[link(name = "i2c_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__i2c_interfaces__msg__DacCmd() -> *const std::ffi::c_void;
}

#[link(name = "i2c_interfaces__rosidl_generator_c")]
extern "C" {
    fn i2c_interfaces__msg__DacCmd__init(msg: *mut DacCmd) -> bool;
    fn i2c_interfaces__msg__DacCmd__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<DacCmd>, size: usize) -> bool;
    fn i2c_interfaces__msg__DacCmd__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<DacCmd>);
    fn i2c_interfaces__msg__DacCmd__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<DacCmd>, out_seq: *mut rosidl_runtime_rs::Sequence<DacCmd>) -> bool;
}

// Corresponds to i2c_interfaces__msg__DacCmd
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct DacCmd {

    // This member is not documented.
    #[allow(missing_docs)]
    pub channel: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub value: u16,

}



impl Default for DacCmd {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !i2c_interfaces__msg__DacCmd__init(&mut msg as *mut _) {
        panic!("Call to i2c_interfaces__msg__DacCmd__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for DacCmd {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { i2c_interfaces__msg__DacCmd__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { i2c_interfaces__msg__DacCmd__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { i2c_interfaces__msg__DacCmd__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for DacCmd {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for DacCmd where Self: Sized {
  const TYPE_NAME: &'static str = "i2c_interfaces/msg/DacCmd";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__i2c_interfaces__msg__DacCmd() }
  }
}


#[link(name = "i2c_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__i2c_interfaces__msg__I2cRaw() -> *const std::ffi::c_void;
}

#[link(name = "i2c_interfaces__rosidl_generator_c")]
extern "C" {
    fn i2c_interfaces__msg__I2cRaw__init(msg: *mut I2cRaw) -> bool;
    fn i2c_interfaces__msg__I2cRaw__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<I2cRaw>, size: usize) -> bool;
    fn i2c_interfaces__msg__I2cRaw__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<I2cRaw>);
    fn i2c_interfaces__msg__I2cRaw__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<I2cRaw>, out_seq: *mut rosidl_runtime_rs::Sequence<I2cRaw>) -> bool;
}

// Corresponds to i2c_interfaces__msg__I2cRaw
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct I2cRaw {

    // This member is not documented.
    #[allow(missing_docs)]
    pub address: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub reg: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub data: rosidl_runtime_rs::Sequence<u8>,

}



impl Default for I2cRaw {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !i2c_interfaces__msg__I2cRaw__init(&mut msg as *mut _) {
        panic!("Call to i2c_interfaces__msg__I2cRaw__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for I2cRaw {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { i2c_interfaces__msg__I2cRaw__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { i2c_interfaces__msg__I2cRaw__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { i2c_interfaces__msg__I2cRaw__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for I2cRaw {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for I2cRaw where Self: Sized {
  const TYPE_NAME: &'static str = "i2c_interfaces/msg/I2cRaw";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__i2c_interfaces__msg__I2cRaw() }
  }
}


