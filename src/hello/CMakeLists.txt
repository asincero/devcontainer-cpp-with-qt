##
# @file CMakeLists.txt
# Sample cmake(1) file for the "hello" component.  This cmake(1) file
# demonstrates building an executable component of the project.
#
# @author
# @date
#
# Copyright (c) xxxx Collins Aerospace


cmake_minimum_required(VERSION 3.10)

set(EXE_TARGET hello)
add_executable(${EXE_TARGET}
    main.cpp
)
target_link_libraries(${EXE_TARGET}
    util
)
