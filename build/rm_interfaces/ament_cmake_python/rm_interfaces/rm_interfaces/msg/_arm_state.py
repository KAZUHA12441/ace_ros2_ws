# generated from rosidl_generator_py/resource/_idl.py.em
# with input from rm_interfaces:msg/ArmState.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'joint1'
# Member 'joint2'
# Member 'joint3'
# Member 'joint4'
# Member 'joint5'
# Member 'joint6'
# Member 'image'
# Member 'clamp_claw'
# Member 'structure_state'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ArmState(type):
    """Metaclass of message 'ArmState'."""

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
                'rm_interfaces.msg.ArmState')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__arm_state
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__arm_state
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__arm_state
            cls._TYPE_SUPPORT = module.type_support_msg__msg__arm_state
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__arm_state

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ArmState(metaclass=Metaclass_ArmState):
    """Message class 'ArmState'."""

    __slots__ = [
        '_joint1',
        '_joint2',
        '_joint3',
        '_joint4',
        '_joint5',
        '_joint6',
        '_image',
        '_image_state',
        '_pump_state',
        '_clamp_claw',
        '_clamp_claw_state',
        '_structure_state',
    ]

    _fields_and_field_types = {
        'joint1': 'sequence<uint8>',
        'joint2': 'sequence<uint8>',
        'joint3': 'sequence<uint8>',
        'joint4': 'sequence<uint8>',
        'joint5': 'sequence<uint8>',
        'joint6': 'sequence<uint8>',
        'image': 'sequence<uint8>',
        'image_state': 'uint8',
        'pump_state': 'uint8',
        'clamp_claw': 'sequence<uint8>',
        'clamp_claw_state': 'uint8',
        'structure_state': 'sequence<uint8>',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.joint1 = array.array('B', kwargs.get('joint1', []))
        self.joint2 = array.array('B', kwargs.get('joint2', []))
        self.joint3 = array.array('B', kwargs.get('joint3', []))
        self.joint4 = array.array('B', kwargs.get('joint4', []))
        self.joint5 = array.array('B', kwargs.get('joint5', []))
        self.joint6 = array.array('B', kwargs.get('joint6', []))
        self.image = array.array('B', kwargs.get('image', []))
        self.image_state = kwargs.get('image_state', int())
        self.pump_state = kwargs.get('pump_state', int())
        self.clamp_claw = array.array('B', kwargs.get('clamp_claw', []))
        self.clamp_claw_state = kwargs.get('clamp_claw_state', int())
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
        if self.joint1 != other.joint1:
            return False
        if self.joint2 != other.joint2:
            return False
        if self.joint3 != other.joint3:
            return False
        if self.joint4 != other.joint4:
            return False
        if self.joint5 != other.joint5:
            return False
        if self.joint6 != other.joint6:
            return False
        if self.image != other.image:
            return False
        if self.image_state != other.image_state:
            return False
        if self.pump_state != other.pump_state:
            return False
        if self.clamp_claw != other.clamp_claw:
            return False
        if self.clamp_claw_state != other.clamp_claw_state:
            return False
        if self.structure_state != other.structure_state:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def joint1(self):
        """Message field 'joint1'."""
        return self._joint1

    @joint1.setter
    def joint1(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'joint1' array.array() must have the type code of 'B'"
            self._joint1 = value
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
                "The 'joint1' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._joint1 = array.array('B', value)

    @builtins.property
    def joint2(self):
        """Message field 'joint2'."""
        return self._joint2

    @joint2.setter
    def joint2(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'joint2' array.array() must have the type code of 'B'"
            self._joint2 = value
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
                "The 'joint2' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._joint2 = array.array('B', value)

    @builtins.property
    def joint3(self):
        """Message field 'joint3'."""
        return self._joint3

    @joint3.setter
    def joint3(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'joint3' array.array() must have the type code of 'B'"
            self._joint3 = value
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
                "The 'joint3' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._joint3 = array.array('B', value)

    @builtins.property
    def joint4(self):
        """Message field 'joint4'."""
        return self._joint4

    @joint4.setter
    def joint4(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'joint4' array.array() must have the type code of 'B'"
            self._joint4 = value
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
                "The 'joint4' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._joint4 = array.array('B', value)

    @builtins.property
    def joint5(self):
        """Message field 'joint5'."""
        return self._joint5

    @joint5.setter
    def joint5(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'joint5' array.array() must have the type code of 'B'"
            self._joint5 = value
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
                "The 'joint5' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._joint5 = array.array('B', value)

    @builtins.property
    def joint6(self):
        """Message field 'joint6'."""
        return self._joint6

    @joint6.setter
    def joint6(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'joint6' array.array() must have the type code of 'B'"
            self._joint6 = value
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
                "The 'joint6' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._joint6 = array.array('B', value)

    @builtins.property
    def image(self):
        """Message field 'image'."""
        return self._image

    @image.setter
    def image(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'image' array.array() must have the type code of 'B'"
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
                 all(val >= 0 and val < 256 for val in value)), \
                "The 'image' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._image = array.array('B', value)

    @builtins.property
    def image_state(self):
        """Message field 'image_state'."""
        return self._image_state

    @image_state.setter
    def image_state(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'image_state' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'image_state' field must be an unsigned integer in [0, 255]"
        self._image_state = value

    @builtins.property
    def pump_state(self):
        """Message field 'pump_state'."""
        return self._pump_state

    @pump_state.setter
    def pump_state(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'pump_state' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'pump_state' field must be an unsigned integer in [0, 255]"
        self._pump_state = value

    @builtins.property
    def clamp_claw(self):
        """Message field 'clamp_claw'."""
        return self._clamp_claw

    @clamp_claw.setter
    def clamp_claw(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'clamp_claw' array.array() must have the type code of 'B'"
            self._clamp_claw = value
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
                "The 'clamp_claw' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._clamp_claw = array.array('B', value)

    @builtins.property
    def clamp_claw_state(self):
        """Message field 'clamp_claw_state'."""
        return self._clamp_claw_state

    @clamp_claw_state.setter
    def clamp_claw_state(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'clamp_claw_state' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'clamp_claw_state' field must be an unsigned integer in [0, 255]"
        self._clamp_claw_state = value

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
