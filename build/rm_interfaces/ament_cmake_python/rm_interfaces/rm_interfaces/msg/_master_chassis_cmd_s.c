// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from rm_interfaces:msg/MasterChassisCmd.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "rm_interfaces/msg/detail/master_chassis_cmd__struct.h"
#include "rm_interfaces/msg/detail/master_chassis_cmd__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool rm_interfaces__msg__master_chassis_cmd__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[55];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("rm_interfaces.msg._master_chassis_cmd.MasterChassisCmd", full_classname_dest, 54) == 0);
  }
  rm_interfaces__msg__MasterChassisCmd * ros_message = _ros_message;
  {  // x_set
    PyObject * field = PyObject_GetAttrString(_pymsg, "x_set");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->x_set = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // y_set
    PyObject * field = PyObject_GetAttrString(_pymsg, "y_set");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->y_set = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // yaw_set
    PyObject * field = PyObject_GetAttrString(_pymsg, "yaw_set");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->yaw_set = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // state
    PyObject * field = PyObject_GetAttrString(_pymsg, "state");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->state = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * rm_interfaces__msg__master_chassis_cmd__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of MasterChassisCmd */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("rm_interfaces.msg._master_chassis_cmd");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "MasterChassisCmd");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  rm_interfaces__msg__MasterChassisCmd * ros_message = (rm_interfaces__msg__MasterChassisCmd *)raw_ros_message;
  {  // x_set
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->x_set);
    {
      int rc = PyObject_SetAttrString(_pymessage, "x_set", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // y_set
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->y_set);
    {
      int rc = PyObject_SetAttrString(_pymessage, "y_set", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // yaw_set
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->yaw_set);
    {
      int rc = PyObject_SetAttrString(_pymessage, "yaw_set", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // state
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->state);
    {
      int rc = PyObject_SetAttrString(_pymessage, "state", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
