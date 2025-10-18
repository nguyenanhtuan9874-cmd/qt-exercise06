# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\exercise06_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\exercise06_autogen.dir\\ParseCache.txt"
  "exercise06_autogen"
  )
endif()
