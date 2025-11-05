##
# @file CMakeLists.txt
# Sample cmake(1) file for the "util" component.  This cmake(1) file
# demonstrates building a library component of the project.
#
# @author
# @date
#
# Copyright (c) xxxx Collins Aerospace


cmake_minimum_required(VERSION 3.10)

set(LIB_TARGET util)
add_library(${LIB_TARGET}
    person.h person.cpp
)

