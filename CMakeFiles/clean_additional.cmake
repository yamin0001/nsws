# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Release")
  file(REMOVE_RECURSE
  "CMakeFiles/appQML_NSws_autogen.dir/AutogenUsed.txt"
  "CMakeFiles/appQML_NSws_autogen.dir/ParseCache.txt"
  "appQML_NSws_autogen"
  )
endif()
