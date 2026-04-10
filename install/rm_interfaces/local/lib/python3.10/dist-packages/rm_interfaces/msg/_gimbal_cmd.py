# generated from rosidl_generator_py/resource/_idl.py.em
# with input from rm_interfaces:msg/GimbalCmd.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'damiao_pitch'
# Member 'damiao_yaw'
# Member 'damiao_roll'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_GimbalCmd(type):
    """Metaclass of message 'GimbalCmd'."""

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
                'rm_interfaces.msg.GimbalCmd')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__gimbal_cmd
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__gimbal_cmd
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__gimbal_cmd
            cls._TYPE_SUPPORT = module.type_support_msg__msg__gimbal_cmd
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__gimbal_cmd

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class GimbalCmd(metaclass=Metaclass_GimbalCmd):
    """Message class 'GimbalCmd'."""

    __slots__ = [
        '_pitch',
        '_roll',
        '_yaw',
        '_fire_right_frist',
        '_fire_left_frist',
        '_fire_up_frist',
        '_fire_right_second',
        '_fire_left_second',
        '_fire_up_second',
        '_image_lift',
        '_image_lift_state',
        '_damiao_pitch',
        '_damiao_yaw',
        '_damiao_roll',
        '_nuc_alive',
    ]

    _fields_and_field_types = {
        'pitch': 'int16',
        'roll': 'int16',
        'yaw': 'int16',
        'fire_right_frist': 'int16',
        'fire_left_frist': 'int16',
        'fire_up_frist': 'int16',
        'fire_right_second': 'int16',
        'fire_left_second': 'int16',
        'fire_up_second': 'int16',
        'image_lift': 'int16',
        'image_lift_state': 'uint8',
        'damiao_pitch': 'sequence<uint8>',
        'damiao_yaw': 'sequence<uint8>',
        'damiao_roll': 'sequence<uint8>',
        'nuc_alive': 'uint8',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.pitch = kwargs.get('pitch', int())
        self.roll = kwargs.get('roll', int())
        self.yaw = kwargs.get('yaw', int())
        self.fire_right_frist = kwargs.get('fire_right_frist', int())
        self.fire_left_frist = kwargs.get('fire_left_frist', int())
        self.fire_up_frist = kwargs.get('fire_up_frist', int())
        self.fire_right_second = kwargs.get('fire_right_second', int())
        self.fire_left_second = kwargs.get('fire_left_second', int())
        self.fire_up_second = kwargs.get('fire_up_second', int())
        self.image_lift = kwargs.get('image_lift', int())
        self.image_lift_state = kwargs.get('image_lift_state', int())
        self.damiao_pitch = array.array('B', kwargs.get('damiao_pitch', []))
        self.damiao_yaw = array.array('B', kwargs.get('damiao_yaw', []))
        self.damiao_roll = array.array('B', kwargs.get('damiao_roll', []))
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
        if self.pitch != other.pitch:
            return False
        if self.roll != other.roll:
            return False
        if self.yaw != other.yaw:
            return False
        if self.fire_right_frist != other.fire_right_frist:
            return False
        if self.fire_left_frist != other.fire_left_frist:
            return False
        if self.fire_up_frist != other.fire_up_frist:
            return False
        if self.fire_right_second != other.fire_right_second:
            return False
        if self.fire_left_second != other.fire_left_second:
            return False
        if self.fire_up_second != other.fire_up_second:
            return False
        if self.image_lift != other.image_lift:
            return False
        if self.image_lift_state != other.image_lift_state:
            return False
        if self.damiao_pitch != other.damiao_pitch:
            return False
        if self.damiao_yaw != other.damiao_yaw:
            return False
        if self.damiao_roll != other.damiao_roll:
            return False
        if self.nuc_alive != other.nuc_alive:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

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
    def roll(self):
        """Message field 'roll'."""
        return self._roll

    @roll.setter
    def roll(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'roll' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'roll' field must be an integer in [-32768, 32767]"
        self._roll = value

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
    def fire_right_frist(self):
        """Message field 'fire_right_frist'."""
        return self._fire_right_frist

    @fire_right_frist.setter
    def fire_right_frist(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'fire_right_frist' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'fire_right_frist' field must be an integer in [-32768, 32767]"
        self._fire_right_frist = value

    @builtins.property
    def fire_left_frist(self):
        """Message field 'fire_left_frist'."""
        return self._fire_left_frist

    @fire_left_frist.setter
    def fire_left_frist(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'fire_left_frist' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'fire_left_frist' field must be an integer in [-32768, 32767]"
        self._fire_left_frist = value

    @builtins.property
    def fire_up_frist(self):
        """Message field 'fire_up_frist'."""
        return self._fire_up_frist

    @fire_up_frist.setter
    def fire_up_frist(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'fire_up_frist' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'fire_up_frist' field must be an integer in [-32768, 32767]"
        self._fire_up_frist = value

    @builtins.property
    def fire_right_second(self):
        """Message field 'fire_right_second'."""
        return self._fire_right_second

    @fire_right_second.setter
    def fire_right_second(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'fire_right_second' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'fire_right_second' field must be an integer in [-32768, 32767]"
        self._fire_right_second = value

    @builtins.property
    def fire_left_second(self):
        """Message field 'fire_left_second'."""
        return self._fire_left_second

    @fire_left_second.setter
    def fire_left_second(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'fire_left_second' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'fire_left_second' field must be an integer in [-32768, 32767]"
        self._fire_left_second = value

    @builtins.property
    def fire_up_second(self):
        """Message field 'fire_up_second'."""
        return self._fire_up_second

    @fire_up_second.setter
    def fire_up_second(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'fire_up_second' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'fire_up_second' field must be an integer in [-32768, 32767]"
        self._fire_up_second = value

    @builtins.property
    def image_lift(self):
        """Message field 'image_lift'."""
        return self._image_lift

    @image_lift.setter
    def image_lift(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'image_lift' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'image_lift' field must be an integer in [-32768, 32767]"
        self._image_lift = value

    @builtins.property
    def image_lift_state(self):
        """Message field 'image_lift_state'."""
        return self._image_lift_state

    @image_lift_state.setter
    def image_lift_state(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'image_lift_state' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'image_lift_state' field must be an unsigned integer in [0, 255]"
        self._image_lift_state = value

    @builtins.property
    def damiao_pitch(self):
        """Message field 'damiao_pitch'."""
        return self._damiao_pitch

    @damiao_pitch.setter
    def damiao_pitch(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'damiao_pitch' array.array() must have the type code of 'B'"
            self._damiao_pitch = value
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
                "The 'damiao_pitch' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._damiao_pitch = array.array('B', value)

    @builtins.property
    def damiao_yaw(self):
        """Message field 'damiao_yaw'."""
        return self._damiao_yaw

    @damiao_yaw.setter
    def damiao_yaw(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'damiao_yaw' array.array() must have the type code of 'B'"
            self._damiao_yaw = value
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
                "The 'damiao_yaw' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._damiao_yaw = array.array('B', value)

    @builtins.property
    def damiao_roll(self):
        """Message field 'damiao_roll'."""
        return self._damiao_roll

    @damiao_roll.setter
    def damiao_roll(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'damiao_roll' array.array() must have the type code of 'B'"
            self._damiao_roll = value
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
                "The 'damiao_roll' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._damiao_roll = array.array('B', value)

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
