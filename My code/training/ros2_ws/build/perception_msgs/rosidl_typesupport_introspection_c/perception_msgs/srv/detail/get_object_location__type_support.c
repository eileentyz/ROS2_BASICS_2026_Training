// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from perception_msgs:srv/GetObjectLocation.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "perception_msgs/srv/detail/get_object_location__rosidl_typesupport_introspection_c.h"
#include "perception_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "perception_msgs/srv/detail/get_object_location__functions.h"
#include "perception_msgs/srv/detail/get_object_location__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void perception_msgs__srv__GetObjectLocation_Request__rosidl_typesupport_introspection_c__GetObjectLocation_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  perception_msgs__srv__GetObjectLocation_Request__init(message_memory);
}

void perception_msgs__srv__GetObjectLocation_Request__rosidl_typesupport_introspection_c__GetObjectLocation_Request_fini_function(void * message_memory)
{
  perception_msgs__srv__GetObjectLocation_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember perception_msgs__srv__GetObjectLocation_Request__rosidl_typesupport_introspection_c__GetObjectLocation_Request_message_member_array[1] = {
  {
    "structure_needs_at_least_one_member",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(perception_msgs__srv__GetObjectLocation_Request, structure_needs_at_least_one_member),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers perception_msgs__srv__GetObjectLocation_Request__rosidl_typesupport_introspection_c__GetObjectLocation_Request_message_members = {
  "perception_msgs__srv",  // message namespace
  "GetObjectLocation_Request",  // message name
  1,  // number of fields
  sizeof(perception_msgs__srv__GetObjectLocation_Request),
  false,  // has_any_key_member_
  perception_msgs__srv__GetObjectLocation_Request__rosidl_typesupport_introspection_c__GetObjectLocation_Request_message_member_array,  // message members
  perception_msgs__srv__GetObjectLocation_Request__rosidl_typesupport_introspection_c__GetObjectLocation_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  perception_msgs__srv__GetObjectLocation_Request__rosidl_typesupport_introspection_c__GetObjectLocation_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t perception_msgs__srv__GetObjectLocation_Request__rosidl_typesupport_introspection_c__GetObjectLocation_Request_message_type_support_handle = {
  0,
  &perception_msgs__srv__GetObjectLocation_Request__rosidl_typesupport_introspection_c__GetObjectLocation_Request_message_members,
  get_message_typesupport_handle_function,
  &perception_msgs__srv__GetObjectLocation_Request__get_type_hash,
  &perception_msgs__srv__GetObjectLocation_Request__get_type_description,
  &perception_msgs__srv__GetObjectLocation_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_perception_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, perception_msgs, srv, GetObjectLocation_Request)() {
  if (!perception_msgs__srv__GetObjectLocation_Request__rosidl_typesupport_introspection_c__GetObjectLocation_Request_message_type_support_handle.typesupport_identifier) {
    perception_msgs__srv__GetObjectLocation_Request__rosidl_typesupport_introspection_c__GetObjectLocation_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &perception_msgs__srv__GetObjectLocation_Request__rosidl_typesupport_introspection_c__GetObjectLocation_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "perception_msgs/srv/detail/get_object_location__rosidl_typesupport_introspection_c.h"
// already included above
// #include "perception_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "perception_msgs/srv/detail/get_object_location__functions.h"
// already included above
// #include "perception_msgs/srv/detail/get_object_location__struct.h"


// Include directives for member types
// Member `object_pose`
#include "geometry_msgs/msg/pose.h"
// Member `object_pose`
#include "geometry_msgs/msg/detail/pose__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void perception_msgs__srv__GetObjectLocation_Response__rosidl_typesupport_introspection_c__GetObjectLocation_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  perception_msgs__srv__GetObjectLocation_Response__init(message_memory);
}

void perception_msgs__srv__GetObjectLocation_Response__rosidl_typesupport_introspection_c__GetObjectLocation_Response_fini_function(void * message_memory)
{
  perception_msgs__srv__GetObjectLocation_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember perception_msgs__srv__GetObjectLocation_Response__rosidl_typesupport_introspection_c__GetObjectLocation_Response_message_member_array[2] = {
  {
    "result",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(perception_msgs__srv__GetObjectLocation_Response, result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "object_pose",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(perception_msgs__srv__GetObjectLocation_Response, object_pose),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers perception_msgs__srv__GetObjectLocation_Response__rosidl_typesupport_introspection_c__GetObjectLocation_Response_message_members = {
  "perception_msgs__srv",  // message namespace
  "GetObjectLocation_Response",  // message name
  2,  // number of fields
  sizeof(perception_msgs__srv__GetObjectLocation_Response),
  false,  // has_any_key_member_
  perception_msgs__srv__GetObjectLocation_Response__rosidl_typesupport_introspection_c__GetObjectLocation_Response_message_member_array,  // message members
  perception_msgs__srv__GetObjectLocation_Response__rosidl_typesupport_introspection_c__GetObjectLocation_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  perception_msgs__srv__GetObjectLocation_Response__rosidl_typesupport_introspection_c__GetObjectLocation_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t perception_msgs__srv__GetObjectLocation_Response__rosidl_typesupport_introspection_c__GetObjectLocation_Response_message_type_support_handle = {
  0,
  &perception_msgs__srv__GetObjectLocation_Response__rosidl_typesupport_introspection_c__GetObjectLocation_Response_message_members,
  get_message_typesupport_handle_function,
  &perception_msgs__srv__GetObjectLocation_Response__get_type_hash,
  &perception_msgs__srv__GetObjectLocation_Response__get_type_description,
  &perception_msgs__srv__GetObjectLocation_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_perception_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, perception_msgs, srv, GetObjectLocation_Response)() {
  perception_msgs__srv__GetObjectLocation_Response__rosidl_typesupport_introspection_c__GetObjectLocation_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Pose)();
  if (!perception_msgs__srv__GetObjectLocation_Response__rosidl_typesupport_introspection_c__GetObjectLocation_Response_message_type_support_handle.typesupport_identifier) {
    perception_msgs__srv__GetObjectLocation_Response__rosidl_typesupport_introspection_c__GetObjectLocation_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &perception_msgs__srv__GetObjectLocation_Response__rosidl_typesupport_introspection_c__GetObjectLocation_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "perception_msgs/srv/detail/get_object_location__rosidl_typesupport_introspection_c.h"
// already included above
// #include "perception_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "perception_msgs/srv/detail/get_object_location__functions.h"
// already included above
// #include "perception_msgs/srv/detail/get_object_location__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
#include "perception_msgs/srv/get_object_location.h"
// Member `request`
// Member `response`
// already included above
// #include "perception_msgs/srv/detail/get_object_location__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__GetObjectLocation_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  perception_msgs__srv__GetObjectLocation_Event__init(message_memory);
}

void perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__GetObjectLocation_Event_fini_function(void * message_memory)
{
  perception_msgs__srv__GetObjectLocation_Event__fini(message_memory);
}

size_t perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__size_function__GetObjectLocation_Event__request(
  const void * untyped_member)
{
  const perception_msgs__srv__GetObjectLocation_Request__Sequence * member =
    (const perception_msgs__srv__GetObjectLocation_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__get_const_function__GetObjectLocation_Event__request(
  const void * untyped_member, size_t index)
{
  const perception_msgs__srv__GetObjectLocation_Request__Sequence * member =
    (const perception_msgs__srv__GetObjectLocation_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__get_function__GetObjectLocation_Event__request(
  void * untyped_member, size_t index)
{
  perception_msgs__srv__GetObjectLocation_Request__Sequence * member =
    (perception_msgs__srv__GetObjectLocation_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__fetch_function__GetObjectLocation_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const perception_msgs__srv__GetObjectLocation_Request * item =
    ((const perception_msgs__srv__GetObjectLocation_Request *)
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__get_const_function__GetObjectLocation_Event__request(untyped_member, index));
  perception_msgs__srv__GetObjectLocation_Request * value =
    (perception_msgs__srv__GetObjectLocation_Request *)(untyped_value);
  *value = *item;
}

void perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__assign_function__GetObjectLocation_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  perception_msgs__srv__GetObjectLocation_Request * item =
    ((perception_msgs__srv__GetObjectLocation_Request *)
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__get_function__GetObjectLocation_Event__request(untyped_member, index));
  const perception_msgs__srv__GetObjectLocation_Request * value =
    (const perception_msgs__srv__GetObjectLocation_Request *)(untyped_value);
  *item = *value;
}

bool perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__resize_function__GetObjectLocation_Event__request(
  void * untyped_member, size_t size)
{
  perception_msgs__srv__GetObjectLocation_Request__Sequence * member =
    (perception_msgs__srv__GetObjectLocation_Request__Sequence *)(untyped_member);
  perception_msgs__srv__GetObjectLocation_Request__Sequence__fini(member);
  return perception_msgs__srv__GetObjectLocation_Request__Sequence__init(member, size);
}

size_t perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__size_function__GetObjectLocation_Event__response(
  const void * untyped_member)
{
  const perception_msgs__srv__GetObjectLocation_Response__Sequence * member =
    (const perception_msgs__srv__GetObjectLocation_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__get_const_function__GetObjectLocation_Event__response(
  const void * untyped_member, size_t index)
{
  const perception_msgs__srv__GetObjectLocation_Response__Sequence * member =
    (const perception_msgs__srv__GetObjectLocation_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__get_function__GetObjectLocation_Event__response(
  void * untyped_member, size_t index)
{
  perception_msgs__srv__GetObjectLocation_Response__Sequence * member =
    (perception_msgs__srv__GetObjectLocation_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__fetch_function__GetObjectLocation_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const perception_msgs__srv__GetObjectLocation_Response * item =
    ((const perception_msgs__srv__GetObjectLocation_Response *)
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__get_const_function__GetObjectLocation_Event__response(untyped_member, index));
  perception_msgs__srv__GetObjectLocation_Response * value =
    (perception_msgs__srv__GetObjectLocation_Response *)(untyped_value);
  *value = *item;
}

void perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__assign_function__GetObjectLocation_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  perception_msgs__srv__GetObjectLocation_Response * item =
    ((perception_msgs__srv__GetObjectLocation_Response *)
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__get_function__GetObjectLocation_Event__response(untyped_member, index));
  const perception_msgs__srv__GetObjectLocation_Response * value =
    (const perception_msgs__srv__GetObjectLocation_Response *)(untyped_value);
  *item = *value;
}

bool perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__resize_function__GetObjectLocation_Event__response(
  void * untyped_member, size_t size)
{
  perception_msgs__srv__GetObjectLocation_Response__Sequence * member =
    (perception_msgs__srv__GetObjectLocation_Response__Sequence *)(untyped_member);
  perception_msgs__srv__GetObjectLocation_Response__Sequence__fini(member);
  return perception_msgs__srv__GetObjectLocation_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__GetObjectLocation_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(perception_msgs__srv__GetObjectLocation_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(perception_msgs__srv__GetObjectLocation_Event, request),  // bytes offset in struct
    NULL,  // default value
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__size_function__GetObjectLocation_Event__request,  // size() function pointer
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__get_const_function__GetObjectLocation_Event__request,  // get_const(index) function pointer
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__get_function__GetObjectLocation_Event__request,  // get(index) function pointer
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__fetch_function__GetObjectLocation_Event__request,  // fetch(index, &value) function pointer
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__assign_function__GetObjectLocation_Event__request,  // assign(index, value) function pointer
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__resize_function__GetObjectLocation_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(perception_msgs__srv__GetObjectLocation_Event, response),  // bytes offset in struct
    NULL,  // default value
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__size_function__GetObjectLocation_Event__response,  // size() function pointer
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__get_const_function__GetObjectLocation_Event__response,  // get_const(index) function pointer
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__get_function__GetObjectLocation_Event__response,  // get(index) function pointer
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__fetch_function__GetObjectLocation_Event__response,  // fetch(index, &value) function pointer
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__assign_function__GetObjectLocation_Event__response,  // assign(index, value) function pointer
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__resize_function__GetObjectLocation_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__GetObjectLocation_Event_message_members = {
  "perception_msgs__srv",  // message namespace
  "GetObjectLocation_Event",  // message name
  3,  // number of fields
  sizeof(perception_msgs__srv__GetObjectLocation_Event),
  false,  // has_any_key_member_
  perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__GetObjectLocation_Event_message_member_array,  // message members
  perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__GetObjectLocation_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__GetObjectLocation_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__GetObjectLocation_Event_message_type_support_handle = {
  0,
  &perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__GetObjectLocation_Event_message_members,
  get_message_typesupport_handle_function,
  &perception_msgs__srv__GetObjectLocation_Event__get_type_hash,
  &perception_msgs__srv__GetObjectLocation_Event__get_type_description,
  &perception_msgs__srv__GetObjectLocation_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_perception_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, perception_msgs, srv, GetObjectLocation_Event)() {
  perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__GetObjectLocation_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__GetObjectLocation_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, perception_msgs, srv, GetObjectLocation_Request)();
  perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__GetObjectLocation_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, perception_msgs, srv, GetObjectLocation_Response)();
  if (!perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__GetObjectLocation_Event_message_type_support_handle.typesupport_identifier) {
    perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__GetObjectLocation_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__GetObjectLocation_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "perception_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "perception_msgs/srv/detail/get_object_location__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers perception_msgs__srv__detail__get_object_location__rosidl_typesupport_introspection_c__GetObjectLocation_service_members = {
  "perception_msgs__srv",  // service namespace
  "GetObjectLocation",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // perception_msgs__srv__detail__get_object_location__rosidl_typesupport_introspection_c__GetObjectLocation_Request_message_type_support_handle,
  NULL,  // response message
  // perception_msgs__srv__detail__get_object_location__rosidl_typesupport_introspection_c__GetObjectLocation_Response_message_type_support_handle
  NULL  // event_message
  // perception_msgs__srv__detail__get_object_location__rosidl_typesupport_introspection_c__GetObjectLocation_Response_message_type_support_handle
};


static rosidl_service_type_support_t perception_msgs__srv__detail__get_object_location__rosidl_typesupport_introspection_c__GetObjectLocation_service_type_support_handle = {
  0,
  &perception_msgs__srv__detail__get_object_location__rosidl_typesupport_introspection_c__GetObjectLocation_service_members,
  get_service_typesupport_handle_function,
  &perception_msgs__srv__GetObjectLocation_Request__rosidl_typesupport_introspection_c__GetObjectLocation_Request_message_type_support_handle,
  &perception_msgs__srv__GetObjectLocation_Response__rosidl_typesupport_introspection_c__GetObjectLocation_Response_message_type_support_handle,
  &perception_msgs__srv__GetObjectLocation_Event__rosidl_typesupport_introspection_c__GetObjectLocation_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    perception_msgs,
    srv,
    GetObjectLocation
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    perception_msgs,
    srv,
    GetObjectLocation
  ),
  &perception_msgs__srv__GetObjectLocation__get_type_hash,
  &perception_msgs__srv__GetObjectLocation__get_type_description,
  &perception_msgs__srv__GetObjectLocation__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, perception_msgs, srv, GetObjectLocation_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, perception_msgs, srv, GetObjectLocation_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, perception_msgs, srv, GetObjectLocation_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_perception_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, perception_msgs, srv, GetObjectLocation)(void) {
  if (!perception_msgs__srv__detail__get_object_location__rosidl_typesupport_introspection_c__GetObjectLocation_service_type_support_handle.typesupport_identifier) {
    perception_msgs__srv__detail__get_object_location__rosidl_typesupport_introspection_c__GetObjectLocation_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)perception_msgs__srv__detail__get_object_location__rosidl_typesupport_introspection_c__GetObjectLocation_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, perception_msgs, srv, GetObjectLocation_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, perception_msgs, srv, GetObjectLocation_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, perception_msgs, srv, GetObjectLocation_Event)()->data;
  }

  return &perception_msgs__srv__detail__get_object_location__rosidl_typesupport_introspection_c__GetObjectLocation_service_type_support_handle;
}
