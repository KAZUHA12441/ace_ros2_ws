# generated from rosidl_generator_py/resource/_idl.py.em
# with input from rm_interfaces:msg/ChassisCmd.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'damiao_motor_rd'
# Member 'damiao_motor_rf'
# Member 'damiao_motor_ld'
# Member 'damiao_motor_lf'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ChassisCmd(type):
    """Metaclass of message 'ChassisCmd'."""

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
                'rm_interfaces.msg.ChassisCmd')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__chassis_cmd
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__chassis_cmd
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__chassis_cmd
            cls._TYPE_SUPPORT = module.type_support_msg__msg__chassis_cmd
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__chassis_cmd

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ChassisCmd(metaclass=Metaclass_ChassisCmd):
    """Message class 'ChassisCmd'."""

    __slots__ = [
        '_damiao_motor_rd',
        '_damiao_motor_rf',
        '_damiao_motor_ld',
        '_damiao_motor_lf',
        '_wheel_current_rd',
        '_wheel_current_ld',
        '_wheel_current_rf',
        '_wheel_current_lf',
        '_nuc_alive',
    ]

    _fields_and_field_types = {
        'damiao_motor_rd': 'sequence<uint8>',
        'damiao_motor_rf': 'sequence<uint8>',
        'damiao_motor_ld': 'sequence<uint8>',
        'damiao_motor_lf': 'sequence<uint8>',
        'wheel_current_rd': 'int16',
        'wheel_current_ld': 'int16',
        'wheel_current_rf': 'int16',
        'wheel_current_lf': 'int16',
        'nuc_alive': 'uint8',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.damiao_motor_rd = array.array('B', kwargs.get('damiao_motor_rd', []))
        self.damiao_motor_rf = array.array('B', kwargs.get('damiao_motor_rf', []))
        self.damiao_motor_ld = array.array('B', kwargs.get('damiao_motor_ld', []))
        self.damiao_motor_lf = array.array('B', kwargs.get('damiao_motor_lf', []))
        self.wheel_current_rd = kwargs.get('wheel_current_rd', int())
        self.wheel_current_ld = kwargs.get('wheel_current_ld', int())
        self.wheel_current_rf = kwargs.get('wheel_current_rf', int())
        self.wheel_current_lf = kwargs.get('wheel_current_lf', int())
        self.nuc_alive = kwargs.get('nuc_alive', int())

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
        if self.damiao_motor_rd != other.damiao_motor_rd:
            return False
        if self.damiao_motor_rf != other.damiao_motor_rf:
            return False
        if self.damiao_motor_ld != other.damiao_motor_ld:
            return False
        if self.damiao_motor_lf != other.damiao_motor_lf:
            return False
        if self.wheel_current_rd != other.wheel_current_rd:
            return False
        if self.wheel_current_ld != other.wheel_current_ld:
            return False
        if self.wheel_current_rf != other.wheel_current_rf:
            return False
        if self.wheel_current_lf != other.wheel_current_lf:
            return False
        if self.nuc_alive != other.nuc_alive:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def damiao_motor_rd(self):
        """Message field 'damiao_motor_rd'."""
        return self._damiao_motor_rd

    @damiao_motor_rd.setter
    def damiao_motor_rd(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'damiao_motor_rd' array.array() must have the type code of 'B'"
            self._damiao_motor_rd = value
            return
        if __debug__:
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, int) for v in value) and
                 all(val >= 0 and val < 256 for val in value)), \
                "The 'damiao_motor_rd' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._damiao_motor_rd = array.array('B', value)

    @builtins.property
    def damiao_motor_rf(self):
        """Message field 'damiao_motor_rf'."""
        return self._damiao_motor_rf

    @damiao_motor_rf.setter
    def damiao_motor_rf(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'damiao_motor_rf' array.array() must have the type code of 'B'"
            self._damiao_motor_rf = value
            return
        if __debug__:
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, int) for v in value) and
                 all(val >= 0 and val < 256 for val in value)), \
                "The 'damiao_motor_rf' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._damiao_motor_rf = array.array('B', value)

    @builtins.property
    def damiao_motor_ld(self):
        """Message field 'damiao_motor_ld'."""
        return self._damiao_motor_ld

    @damiao_motor_ld.setter
    def damiao_motor_ld(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'damiao_motor_ld' array.array() must have the type code of 'B'"
            self._damiao_motor_ld = value
            return
        if __debug__:
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, int) for v in value) and
                 all(val >= 0 and val < 256 for val in value)), \
                "The 'damiao_motor_ld' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._damiao_motor_ld = array.array('B', value)

    @builtins.property
    def damiao_motor_lf(self):
        """Message field 'damiao_motor_lf'."""
        return self._damiao_motor_lf

    @damiao_motor_lf.setter
    def damiao_motor_lf(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'damiao_motor_lf' array.array() must have the type code of 'B'"
            self._damiao_motor_lf = value
            return
        if __debug__:
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, int) for v in value) and
                 all(val >= 0 and val < 256 for val in value)), \
                "The 'damiao_motor_lf' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._damiao_motor_lf = array.array('B', value)

    @builtins.property
    def wheel_current_rd(self):
        """Message field 'wheel_current_rd'."""
        return self._wheel_current_rd

    @wheel_current_rd.setter
    def wheel_current_rd(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'wheel_current_rd' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'wheel_current_rd' field must be an integer in [-32768, 32767]"
        self._wheel_current_rd = value

    @builtins.property
    def wheel_current_ld(self):
        """Message field 'wheel_current_ld'."""
        return self._wheel_current_ld

    @wheel_current_ld.setter
    def wheel_current_ld(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'wheel_current_ld' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'wheel_current_ld' field must be an integer in [-32768, 32767]"
        self._wheel_current_ld = value

    @builtins.property
    def wheel_current_rf(self):
        """Message field 'wheel_current_rf'."""
        return self._wheel_current_rf

    @wheel_current_rf.setter
    def wheel_current_rf(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'wheel_current_rf' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'wheel_current_rf' field must be an integer in [-32768, 32767]"
        self._wheel_current_rf = value

    @builtins.property
    def wheel_current_lf(self):
        """Message field 'wheel_current_lf'."""
        return self._wheel_current_lf

    @wheel_current_lf.setter
    def wheel_current_lf(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'wheel_current_lf' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'wheel_current_lf' field must be an integer in [-32768, 32767]"
        self._wheel_current_lf = value

    @builtins.property
    def nuc_alive(self):
        """Message field 'nuc_alive'."""
        return self._nuc_alive

    @nuc_alive.setter
    def nuc_alive(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'nuc_alive' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'nuc_alive' field must be an unsigned integer in [0, 255]"
        self._nuc_alive = value
