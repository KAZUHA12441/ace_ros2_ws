// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from rm_interfaces:msg/ChassisSolve.idl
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
#include "rm_interfaces/msg/detail/chassis_solve__struct.h"
#include "rm_interfaces/msg/detail/chassis_solve__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool rm_interfaces__msg__chassis_solve__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[46];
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
    assert(strncmp("rm_interfaces.msg._chassis_solve.ChassisSolve", full_classname_dest, 45) == 0);
  }
  rm_interfaces__msg__ChassisSolve * ros_message = _ros_message;
  {  // rd
    PyObject * field = PyObject_GetAttrString(_pymsg, "rd");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->rd = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // rf
    PyObject * field = PyObject_GetAttrString(_pymsg, "rf");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->rf = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // ld
    PyObject * field = PyObject_GetAttrString(_pymsg, "ld");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->ld = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // lf
    PyObject * field = PyObject_GetAttrString(_pymsg, "lf");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->lf = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // steer_rd
    PyObject * field = PyObject_GetAttrString(_pymsg, "steer_rd");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->steer_rd = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // steer_rf
    PyObject * field = PyObject_GetAttrString(_pymsg, "steer_rf");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->steer_rf = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // steer_lf
    PyObject * field = PyObject_GetAttrString(_pymsg, "steer_lf");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->steer_lf = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // steer_ld
    PyObject * field = PyObject_GetAttrString(_pymsg, "steer_ld");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->steer_ld = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * rm_interfaces__msg__chassis_solve__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of ChassisSolve */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("rm_interfaces.msg._chassis_solve");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "ChassisSolve");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  rm_interfaces__msg__ChassisSolve * ros_message = (rm_interfaces__msg__ChassisSolve *)raw_ros_message;
  {  // rd
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->rd);
    {
      int rc = PyObject_SetAttrString(_pymessage, "rd", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // rf
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->rf);
    {
      int rc = PyObject_SetAttrString(_pymessage, "rf", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // ld
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->ld);
    {
      int rc = PyObject_SetAttrString(_pymessage, "ld", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // lf
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->lf);
    {
      int rc = PyObject_SetAttrString(_pymessage, "lf", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // steer_rd
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->steer_rd);
    {
      int rc = PyObject_SetAttrString(_pymessage, "steer_rd", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // steer_rf
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->steer_rf);
    {
      int rc = PyObject_SetAttrString(_pymessage, "steer_rf", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // steer_lf
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->steer_lf);
    {
      int rc = PyObject_SetAttrString(_pymessage, "steer_lf", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // steer_ld
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->steer_ld);
    {
      int rc = PyObject_SetAttrString(_pymessage, "steer_ld", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
