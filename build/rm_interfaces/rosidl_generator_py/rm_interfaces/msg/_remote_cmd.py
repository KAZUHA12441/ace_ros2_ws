# generated from rosidl_generator_py/resource/_idl.py.em
# with input from rm_interfaces:msg/RemoteCmd.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_RemoteCmd(type):
    """Metaclass of message 'RemoteCmd'."""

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
                'rm_interfaces.msg.RemoteCmd')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__remote_cmd
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__remote_cmd
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__remote_cmd
            cls._TYPE_SUPPORT = module.type_support_msg__msg__remote_cmd
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__remote_cmd

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class RemoteCmd(metaclass=Metaclass_RemoteCmd):
    """Message class 'RemoteCmd'."""

    __slots__ = [
        '_x',
        '_y',
        '_yaw',
        '_pitch',
        '_s1',
        '_s2',
        '_retchat',
        '_alive',
    ]

    _fields_and_field_types = {
        'x': 'int16',
        'y': 'int16',
        'yaw': 'int16',
        'pitch': 'int16',
        's1': 'uint8',
        's2': 'uint8',
        'retchat': 'int16',
        'alive': 'uint8',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.x = kwargs.get('x', int())
        self.y = kwargs.get('y', int())
        self.yaw = kwargs.get('yaw', int())
        self.pitch = kwargs.get('pitch', int())
        self.s1 = kwargs.get('s1', int())
        self.s2 = kwargs.get('s2', int())
        self.retchat = kwargs.get('retchat', int())
        self.alive = kwargs.get('alive', int())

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
        if self.x != other.x:
            return False
        if self.y != other.y:
            return False
        if self.yaw != other.yaw:
            return False
        if self.pitch != other.pitch:
            return False
        if self.s1 != other.s1:
            return False
        if self.s2 != other.s2:
            return False
        if self.retchat != other.retchat:
            return False
        if self.alive != other.alive:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def x(self):
        """Message field 'x'."""
        return self._x

    @x.setter
    def x(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'x' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'x' field must be an integer in [-32768, 32767]"
        self._x = value

    @builtins.property
    def y(self):
        """Message field 'y'."""
        return self._y

    @y.setter
    def y(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'y' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'y' field must be an integer in [-32768, 32767]"
        self._y = value

    @builtins.property
    def yaw(self):
        """Message field 'yaw'."""
        return self._yaw

    @yaw.setter
    def yaw(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'yaw' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'yaw' field must be an integer in [-32768, 32767]"
        self._yaw = value

    @builtins.property
    def pitch(self):
        """Message field 'pitch'."""
        return self._pitch

    @pitch.setter
    def pitch(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'pitch' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'pitch' field must be an integer in [-32768, 32767]"
        self._pitch = value

    @builtins.property
    def s1(self):
        """Message field 's1'."""
        return self._s1

    @s1.setter
    def s1(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 's1' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 's1' field must be an unsigned integer in [0, 255]"
        self._s1 = value

    @builtins.property
    def s2(self):
        """Message field 's2'."""
        return self._s2

    @s2.setter
    def s2(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 's2' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 's2' field must be an unsigned integer in [0, 255]"
        self._s2 = value

    @builtins.property
    def retchat(self):
        """Message field 'retchat'."""
        return self._retchat

    @retchat.setter
    def retchat(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'retchat' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'retchat' field must be an integer in [-32768, 32767]"
        self._retchat = value

    @builtins.property
    def alive(self):
        """Message field 'alive'."""
        return self._alive

    @alive.setter
    def alive(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'alive' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'alive' field must be an unsigned integer in [0, 255]"
        self._alive = value
