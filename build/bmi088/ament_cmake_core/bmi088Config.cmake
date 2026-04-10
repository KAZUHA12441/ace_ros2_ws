# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_bmi088_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED bmi088_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(bmi088_FOUND FALSE)
  elseif(NOT bmi088_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(bmi088_FOUND FALSE)
  endif()
  return()
endif()
set(_bmi088_CONFIG_INCLUDED TRUE)

# output package information
if(NOT bmi088_FIND_QUIETLY)
  message(STATUS "Found bmi088: 0.0.0 (${bmi088_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'bmi088' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT ${bmi088_DEPRECATED_QUIET})
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(bmi088_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "")
foreach(_extra ${_extras})
  include("${bmi088_DIR}/${_extra}")
endforeach()
