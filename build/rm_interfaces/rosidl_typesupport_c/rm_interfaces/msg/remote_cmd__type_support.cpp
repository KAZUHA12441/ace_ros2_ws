// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from rm_interfaces:msg/RemoteCmd.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rm_interfaces/msg/detail/remote_cmd__struct.h"
#include "rm_interfaces/msg/detail/remote_cmd__type_support.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace rm_interfaces
{

namespace msg
{

namespace rosidl_typesupport_c
{

typedef struct _RemoteCmd_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RemoteCmd_type_support_ids_t;

static const _RemoteCmd_type_support_ids_t _RemoteCmd_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _RemoteCmd_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RemoteCmd_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RemoteCmd_type_support_symbol_names_t _RemoteCmd_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, rm_interfaces, msg, RemoteCmd)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, rm_interfaces, msg, RemoteCmd)),
  }
};

typedef struct _RemoteCmd_type_support_data_t
{
  void * data[2];
} _RemoteCmd_type_support_data_t;

static _RemoteCmd_type_support_data_t _RemoteCmd_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RemoteCmd_message_typesupport_map = {
  2,
  "rm_interfaces",
  &_RemoteCmd_message_typesupport_ids.typesupport_identifier[0],
  &_RemoteCmd_message_typesupport_symbol_names.symbol_name[0],
  &_RemoteCmd_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RemoteCmd_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RemoteCmd_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace msg

}  // namespace rm_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, rm_interfaces, msg, RemoteCmd)() {
  return &::rm_interfaces::msg::rosidl_typesupport_c::RemoteCmd_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
