// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from simple_velocity_msg:msg/SimpleVelocity.idl
// generated code does not contain a copyright notice

#include "simple_velocity_msg/msg/detail/simple_velocity__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_simple_velocity_msg
const rosidl_type_hash_t *
simple_velocity_msg__msg__SimpleVelocity__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xd7, 0x9f, 0xd8, 0x45, 0xb8, 0x3c, 0xea, 0xb7,
      0x43, 0x21, 0x05, 0x6f, 0x8b, 0x76, 0x36, 0x55,
      0x37, 0x87, 0x11, 0x01, 0x45, 0xa2, 0x15, 0xd9,
      0x17, 0xed, 0x06, 0x3d, 0x15, 0x2e, 0x4c, 0xe0,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char simple_velocity_msg__msg__SimpleVelocity__TYPE_NAME[] = "simple_velocity_msg/msg/SimpleVelocity";

// Define type names, field names, and default values
static char simple_velocity_msg__msg__SimpleVelocity__FIELD_NAME__linear_velocity[] = "linear_velocity";
static char simple_velocity_msg__msg__SimpleVelocity__FIELD_NAME__angular_velocity[] = "angular_velocity";

static rosidl_runtime_c__type_description__Field simple_velocity_msg__msg__SimpleVelocity__FIELDS[] = {
  {
    {simple_velocity_msg__msg__SimpleVelocity__FIELD_NAME__linear_velocity, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {simple_velocity_msg__msg__SimpleVelocity__FIELD_NAME__angular_velocity, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
simple_velocity_msg__msg__SimpleVelocity__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {simple_velocity_msg__msg__SimpleVelocity__TYPE_NAME, 38, 38},
      {simple_velocity_msg__msg__SimpleVelocity__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float64 linear_velocity\n"
  "float64 angular_velocity";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
simple_velocity_msg__msg__SimpleVelocity__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {simple_velocity_msg__msg__SimpleVelocity__TYPE_NAME, 38, 38},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 48, 48},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
simple_velocity_msg__msg__SimpleVelocity__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *simple_velocity_msg__msg__SimpleVelocity__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
