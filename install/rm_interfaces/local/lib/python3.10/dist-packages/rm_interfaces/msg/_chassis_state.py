# generated from rosidl_generator_py/resource/_idl.py.em
# with input from rm_interfaces:msg/ChassisState.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'wheel_rd'
# Member 'wheel_rf'
# Member 'wheel_lf'
# Member 'wheel_ld'
# Member 'steer_rd'
# Member 'steer_rf'
# Member 'steer_lf'
# Member 'steer_ld'
# Member 'steer_rd_d'
# Member 'steer_rf_d'
# Member 'steer_ld_d'
# Member 'steer_lf_d'
# Member 'structure_state'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ChassisState(type):
    """Metaclass of message 'ChassisState'."""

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
                'rm_interfaces.msg.ChassisState')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__chassis_state
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__chassis_state
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__chassis_state
            cls._TYPE_SUPPORT = module.type_support_msg__msg__chassis_state
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__chassis_state

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ChassisState(metaclass=Metaclass_ChassisState):
    """Message class 'ChassisState'."""

    __slots__ = [
        '_wheel_rd',
        '_wheel_rf',
        '_wheel_lf',
        '_wheel_ld',
        '_steer_rd',
        '_steer_rf',
        '_steer_lf',
        '_steer_ld',
        '_steer_rd_d',
        '_steer_rf_d',
        '_steer_ld_d',
        '_steer_lf_d',
        '_structure_state',
    ]

    _fields_and_field_types = {
        'wheel_rd': 'sequence<int16>',
        'wheel_rf': 'sequence<int16>',
        'wheel_lf': 'sequence<int16>',
        'wheel_ld': 'sequence<int16>',
        'steer_rd': 'sequence<int16>',
        'steer_rf': 'sequence<int16>',
        'steer_lf': 'sequence<int16>',
        'steer_ld': 'sequence<int16>',
        'steer_rd_d': 'sequence<float>',
        'steer_rf_d': 'sequence<float>',
        'steer_ld_d': 'sequence<float>',
        'steer_lf_d': 'sequence<float>',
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
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('float')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('float')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('float')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('float')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.wheel_rd = array.array('h', kwargs.get('wheel_rd', []))
        self.wheel_rf = array.array('h', kwargs.get('wheel_rf', []))
        self.wheel_lf = array.array('h', kwargs.get('wheel_lf', []))
        self.wheel_ld = array.array('h', kwargs.get('wheel_ld', []))
        self.steer_rd = array.array('h', kwargs.get('steer_rd', []))
        self.steer_rf = array.array('h', kwargs.get('steer_rf', []))
        self.steer_lf = array.array('h', kwargs.get('steer_lf', []))
        self.steer_ld = array.array('h', kwargs.get('steer_ld', []))
        self.steer_rd_d = array.array('f', kwargs.get('steer_rd_d', []))
        self.steer_rf_d = array.array('f', kwargs.get('steer_rf_d', []))
        self.steer_ld_d = array.array('f', kwargs.get('steer_ld_d', []))
        self.steer_lf_d = array.array('f', kwargs.get('steer_lf_d', []))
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
        if self.wheel_rd != other.wheel_rd:
            return False
        if self.wheel_rf != other.wheel_rf:
            return False
        if self.wheel_lf != other.wheel_lf:
            return False
        if self.wheel_ld != other.wheel_ld:
            return False
        if self.steer_rd != other.steer_rd:
            return False
        if self.steer_rf != other.steer_rf:
            return False
        if self.steer_lf != other.steer_lf:
            return False
        if self.steer_ld != other.steer_ld:
            return False
        if self.steer_rd_d != other.steer_rd_d:
            return False
        if self.steer_rf_d != other.steer_rf_d:
            return False
        if self.steer_ld_d != other.steer_ld_d:
            return False
        if self.steer_lf_d != other.steer_lf_d:
            return False
        if self.structure_state != other.structure_state:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def wheel_rd(self):
        """Message field 'wheel_rd'."""
        return self._wheel_rd

    @wheel_rd.setter
    def wheel_rd(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'wheel_rd' array.array() must have the type code of 'h'"
            self._wheel_rd = value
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
                "The 'wheel_rd' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._wheel_rd = array.array('h', value)

    @builtins.property
    def wheel_rf(self):
        """Message field 'wheel_rf'."""
        return self._wheel_rf

    @wheel_rf.setter
    def wheel_rf(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'wheel_rf' array.array() must have the type code of 'h'"
            self._wheel_rf = value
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
                "The 'wheel_rf' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._wheel_rf = array.array('h', value)

    @builtins.property
    def wheel_lf(self):
        """Message field 'wheel_lf'."""
        return self._wheel_lf

    @wheel_lf.setter
    def wheel_lf(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'wheel_lf' array.array() must have the type code of 'h'"
            self._wheel_lf = value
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
                "The 'wheel_lf' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._wheel_lf = array.array('h', value)

    @builtins.property
    def wheel_ld(self):
        """Message field 'wheel_ld'."""
        return self._wheel_ld

    @wheel_ld.setter
    def wheel_ld(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'wheel_ld' array.array() must have the type code of 'h'"
            self._wheel_ld = value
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
                "The 'wheel_ld' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._wheel_ld = array.array('h', value)

    @builtins.property
    def steer_rd(self):
        """Message field 'steer_rd'."""
        return self._steer_rd

    @steer_rd.setter
    def steer_rd(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'steer_rd' array.array() must have the type code of 'h'"
            self._steer_rd = value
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
                "The 'steer_rd' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._steer_rd = array.array('h', value)

    @builtins.property
    def steer_rf(self):
        """Message field 'steer_rf'."""
        return self._steer_rf

    @steer_rf.setter
    def steer_rf(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'steer_rf' array.array() must have the type code of 'h'"
            self._steer_rf = value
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
                "The 'steer_rf' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._steer_rf = array.array('h', value)

    @builtins.property
    def steer_lf(self):
        """Message field 'steer_lf'."""
        return self._steer_lf

    @steer_lf.setter
    def steer_lf(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'steer_lf' array.array() must have the type code of 'h'"
            self._steer_lf = value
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
                "The 'steer_lf' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._steer_lf = array.array('h', value)

    @builtins.property
    def steer_ld(self):
        """Message field 'steer_ld'."""
        return self._steer_ld

    @steer_ld.setter
    def steer_ld(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'h', \
                "The 'steer_ld' array.array() must have the type code of 'h'"
            self._steer_ld = value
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
                "The 'steer_ld' field must be a set or sequence and each value of type 'int' and each integer in [-32768, 32767]"
        self._steer_ld = array.array('h', value)

    @builtins.property
    def steer_rd_d(self):
        """Message field 'steer_rd_d'."""
        return self._steer_rd_d

    @steer_rd_d.setter
    def steer_rd_d(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'f', \
                "The 'steer_rd_d' array.array() must have the type code of 'f'"
            self._steer_rd_d = value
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
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'steer_rd_d' field must be a set or sequence and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._steer_rd_d = array.array('f', value)

    @builtins.property
    def steer_rf_d(self):
        """Message field 'steer_rf_d'."""
        return self._steer_rf_d

    @steer_rf_d.setter
    def steer_rf_d(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'f', \
                "The 'steer_rf_d' array.array() must have the type code of 'f'"
            self._steer_rf_d = value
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
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'steer_rf_d' field must be a set or sequence and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._steer_rf_d = array.array('f', value)

    @builtins.property
    def steer_ld_d(self):
        """Message field 'steer_ld_d'."""
        return self._steer_ld_d

    @steer_ld_d.setter
    def steer_ld_d(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'f', \
                "The 'steer_ld_d' array.array() must have the type code of 'f'"
            self._steer_ld_d = value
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
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'steer_ld_d' field must be a set or sequence and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._steer_ld_d = array.array('f', value)

    @builtins.property
    def steer_lf_d(self):
        """Message field 'steer_lf_d'."""
        return self._steer_lf_d

    @steer_lf_d.setter
    def steer_lf_d(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'f', \
                "The 'steer_lf_d' array.array() must have the type code of 'f'"
            self._steer_lf_d = value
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
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'steer_lf_d' field must be a set or sequence and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._steer_lf_d = array.array('f', value)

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
