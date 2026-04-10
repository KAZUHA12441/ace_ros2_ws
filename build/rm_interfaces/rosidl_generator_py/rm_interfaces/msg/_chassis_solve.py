# generated from rosidl_generator_py/resource/_idl.py.em
# with input from rm_interfaces:msg/ChassisSolve.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ChassisSolve(type):
    """Metaclass of message 'ChassisSolve'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('rm_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'rm_interfaces.msg.ChassisSolve')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__chassis_solve
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__chassis_solve
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__chassis_solve
            cls._TYPE_SUPPORT = module.type_support_msg__msg__chassis_solve
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__chassis_solve

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ChassisSolve(metaclass=Metaclass_ChassisSolve):
    """Message class 'ChassisSolve'."""

    __slots__ = [
        '_rd',
        '_rf',
        '_ld',
        '_lf',
        '_steer_rd',
        '_steer_rf',
        '_steer_lf',
        '_steer_ld',
    ]

    _fields_and_field_types = {
        'rd': 'float',
        'rf': 'float',
        'ld': 'float',
        'lf': 'float',
        'steer_rd': 'float',
        'steer_rf': 'float',
        'steer_lf': 'float',
        'steer_ld': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.rd = kwargs.get('rd', float())
        self.rf = kwargs.get('rf', float())
        self.ld = kwargs.get('ld', float())
        self.lf = kwargs.get('lf', float())
        self.steer_rd = kwargs.get('steer_rd', float())
        self.steer_rf = kwargs.get('steer_rf', float())
        self.steer_lf = kwargs.get('steer_lf', float())
        self.steer_ld = kwargs.get('steer_ld', float())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.rd != other.rd:
            return False
        if self.rf != other.rf:
            return False
        if self.ld != other.ld:
            return False
        if self.lf != other.lf:
            return False
        if self.steer_rd != other.steer_rd:
            return False
        if self.steer_rf != other.steer_rf:
            return False
        if self.steer_lf != other.steer_lf:
            return False
        if self.steer_ld != other.steer_ld:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def rd(self):
        """Message field 'rd'."""
        return self._rd

    @rd.setter
    def rd(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'rd' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'rd' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._rd = value

    @builtins.property
    def rf(self):
        """Message field 'rf'."""
        return self._rf

    @rf.setter
    def rf(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'rf' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'rf' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._rf = value

    @builtins.property
    def ld(self):
        """Message field 'ld'."""
        return self._ld

    @ld.setter
    def ld(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'ld' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'ld' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._ld = value

    @builtins.property
    def lf(self):
        """Message field 'lf'."""
        return self._lf

    @lf.setter
    def lf(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'lf' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'lf' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._lf = value

    @builtins.property
    def steer_rd(self):
        """Message field 'steer_rd'."""
        return self._steer_rd

    @steer_rd.setter
    def steer_rd(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'steer_rd' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'steer_rd' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._steer_rd = value

    @builtins.property
    def steer_rf(self):
        """Message field 'steer_rf'."""
        return self._steer_rf

    @steer_rf.setter
    def steer_rf(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'steer_rf' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'steer_rf' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._steer_rf = value

    @builtins.property
    def steer_lf(self):
        """Message field 'steer_lf'."""
        return self._steer_lf

    @steer_lf.setter
    def steer_lf(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'steer_lf' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'steer_lf' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._steer_lf = value

    @builtins.property
    def steer_ld(self):
        """Message field 'steer_ld'."""
        return self._steer_ld

    @steer_ld.setter
    def steer_ld(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'steer_ld' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'steer_ld' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._steer_ld = value
