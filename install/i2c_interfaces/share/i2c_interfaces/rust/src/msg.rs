#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to i2c_interfaces__msg__MotorCmd

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MotorCmd {

    // This member is not documented.
    #[allow(missing_docs)]
    pub id: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub direction: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub intensity: i32,

}



impl Default for MotorCmd {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::MotorCmd::default())
  }
}

impl rosidl_runtime_rs::Message for MotorCmd {
  type RmwMsg = super::msg::rmw::MotorCmd;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        id: msg.id.as_str().into(),
        direction: msg.direction,
        intensity: msg.intensity,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        id: msg.id.as_str().into(),
      direction: msg.direction,
      intensity: msg.intensity,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      id: msg.id.to_string(),
      direction: msg.direction,
      intensity: msg.intensity,
    }
  }
}


// Corresponds to i2c_interfaces__msg__DacCmd

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::DacCmd::default())
  }
}

impl rosidl_runtime_rs::Message for DacCmd {
  type RmwMsg = super::msg::rmw::DacCmd;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        channel: msg.channel,
        value: msg.value,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      channel: msg.channel,
      value: msg.value,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      channel: msg.channel,
      value: msg.value,
    }
  }
}


// Corresponds to i2c_interfaces__msg__I2cRaw

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    pub data: Vec<u8>,

}



impl Default for I2cRaw {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::I2cRaw::default())
  }
}

impl rosidl_runtime_rs::Message for I2cRaw {
  type RmwMsg = super::msg::rmw::I2cRaw;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        address: msg.address,
        reg: msg.reg,
        data: msg.data.into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      address: msg.address,
      reg: msg.reg,
        data: msg.data.as_slice().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      address: msg.address,
      reg: msg.reg,
      data: msg.data
          .into_iter()
          .collect(),
    }
  }
}


