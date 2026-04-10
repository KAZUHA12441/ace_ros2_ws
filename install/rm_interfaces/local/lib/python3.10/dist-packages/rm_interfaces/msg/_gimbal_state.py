# generated from rosidl_generator_py/resource/_idl.py.em
# with input from rm_interfaces:msg/GimbalState.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'pitch'
# Member 'yaw'
# Member 'roll'
# Member 'image'
# Member 'fire_right_frist'
# Member 'fire_left_frist'
# Member 'fire_up_frist'
# Member 'fire_right_second'
# Member 'fire_left_second'
# Member 'fire_up_second'
# Member 'structure_state'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_GimbalState(type):
    """Metaclass of message 'GimbalState'."""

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
                'rm_interfaces.msg.GimbalState')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__gimbal_state
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__gimbal_state
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__gimbal_state
            cls._TYPE_SUPPORT = module.type_support_msg__msg__gimbal_state
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__gimbal_state

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class GimbalState(metaclass=Metaclass_GimbalState):
    """Message class 'GimbalState'."""

    __slots__ = [
        '_pitch',
        '_yaw',
        '_roll',
        '_image',
        '_fire_right_frist',
        '_fire_left_frist',
        '_fire_up_frist',
        '_fire_right_second',
        '_fire_left_second',
        '_fire_up_second',
        '_structure_state',
    ]

    _fields_and_field_types = {
        'pitch': 'sequence<int16>',
        'yaw': 'sequence<int16>',
        'roll': 'sequence<int16>',
        'image': 'sequence<int16>',
        'fire_right_frist': 'sequence<int16>',
        'fire_left_frist': 'sequence<int16>',
        'fire_up_frist': 'sequence<int16>',
        'fire_right_second': 'sequence<int16>',
        'fire_left_second': 'sequence<int16>',
        'fire_up_second': 'sequence<int16>',
        'structure_state': 'sequence<uint8>',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int16')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int16')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int16')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int16')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int16')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int16')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int16')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int16')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int16')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int16')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.pitch = array.array('h', kwargs.get('pitch', []))
        self.yaw = array.array('h', kwargs.get('yaw', []))
        self.roll = array.array('h', kwargs.get('roll', []))
        self.image = array.array('h', kwargs.get('image', []))
        self.fire_right_frist = array.array('h', kwargs.get('fire_right_frist', []))
        self.fire_left_frist = array.array('h', kwargs.get('fire_left_frist', []))
        self.fire_up_frist = array.array('h', kwargs.get('fire_up_frist', []))
        self.fire_right_second = array.array('h', kwargs.get('fire_right_second', []))
        self.fire_left_second = array.array('h', kwargs.get('fire_left_second', []))
        self.fire_up_second = array.array('h', kwargs.get('fire_up_second', []))
        self.structure_state = array.array('B', kwargs.get('structure_state', []))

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
        if self.yaw != other.yaw:
            return False
        if self.roll != other.roll:
            return False
        if self.image != other.image:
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
        if self.structure_state != other.structure_state:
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
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'pitch' array.array() must have the type code of 'h'"
            self._pitch = value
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
                 all(val >= -32768 and val < 32768 for val in value)), \
                "The 'pitch' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._pitch = array.array('h', value)

    @builtins.property
    def yaw(self):
        """Message field 'yaw'."""
        return self._yaw

    @yaw.setter
    def yaw(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'yaw' array.array() must have the type code of 'h'"
            self._yaw = value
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
                 all(val >= -32768 and val < 32768 for val in value)), \
                "The 'yaw' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._yaw = array.array('h', value)

    @builtins.property
    def roll(self):
        """Message field 'roll'."""
        return self._roll

    @roll.setter
    def roll(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'roll' array.array() must have the type code of 'h'"
            self._roll = value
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
                 all(val >= -32768 and val < 32768 for val in value)), \
                "The 'roll' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._roll = array.array('h', value)

    @builtins.property
    def image(self):
        """Message field 'image'."""
        return self._image

    @image.setter
    def image(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'image' array.array() must have the type code of 'h'"
            self._image = value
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
                 all(val >= -32768 and val < 32768 for val in value)), \
                "The 'image' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._image = array.array('h', value)

    @builtins.property
    def fire_right_frist(self):
        """Message field 'fire_right_frist'."""
        return self._fire_right_frist

    @fire_right_frist.setter
    def fire_right_frist(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'fire_right_frist' array.array() must have the type code of 'h'"
            self._fire_right_frist = value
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
                 all(val >= -32768 and val < 32768 for val in value)), \
                "The 'fire_right_frist' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._fire_right_frist = array.array('h', value)

    @builtins.property
    def fire_left_frist(self):
        """Message field 'fire_left_frist'."""
        return self._fire_left_frist

    @fire_left_frist.setter
    def fire_left_frist(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'fire_left_frist' array.array() must have the type code of 'h'"
            self._fire_left_frist = value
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
                 all(val >= -32768 and val < 32768 for val in value)), \
                "The 'fire_left_frist' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._fire_left_frist = array.array('h', value)

    @builtins.property
    def fire_up_frist(self):
        """Message field 'fire_up_frist'."""
        return self._fire_up_frist

    @fire_up_frist.setter
    def fire_up_frist(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'fire_up_frist' array.array() must have the type code of 'h'"
            self._fire_up_frist = value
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
                 all(val >= -32768 and val < 32768 for val in value)), \
                "The 'fire_up_frist' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._fire_up_frist = array.array('h', value)

    @builtins.property
    def fire_right_second(self):
        """Message field 'fire_right_second'."""
        return self._fire_right_second

    @fire_right_second.setter
    def fire_right_second(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'fire_right_second' array.array() must have the type code of 'h'"
            self._fire_right_second = value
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
                 all(val >= -32768 and val < 32768 for val in value)), \
                "The 'fire_right_second' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._fire_right_second = array.array('h', value)

    @builtins.property
    def fire_left_second(self):
        """Message field 'fire_left_second'."""
        return self._fire_left_second

    @fire_left_second.setter
    def fire_left_second(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'fire_left_second' array.array() must have the type code of 'h'"
            self._fire_left_second = value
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
                 all(val >= -32768 and val < 32768 for val in value)), \
                "The 'fire_left_second' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._fire_left_second = array.array('h', value)

    @builtins.property
    def fire_up_second(self):
        """Message field 'fire_up_second'."""
        return self._fire_up_second

    @fire_up_second.setter
    def fire_up_second(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'fire_up_second' array.array() must have the type code of 'h'"
            self._fire_up_second = value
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
                 all(val >= -32768 and val < 32768 for val in value)), \
                "The 'fire_up_second' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._fire_up_second = array.array('h', value)

    @builtins.property
    def structure_state(self):
        """Message field 'structure_state'."""
        return self._structure_state

    @structure_state.setter
    def structure_state(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'structure_state' array.array() must have the type code of 'B'"
            self._structure_state = value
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
                "The 'structure_state' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._structure_state = array.array('B', value)
