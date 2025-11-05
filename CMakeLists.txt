##
# @file CMakeLists.txt
# Top-level cmake(1) file.
#
# @author 
# @date
#
# Copyright (c) xxxx Collins Aerospace


cmake_minimum_required(VERSION 3.10)

# Set the project name
project(hello LANGUAGES CXX)

# Build artifacts get dropped into the "dist" directory.
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_SOURCE_DIR}/dist/bin")

# C++ features to enable/disable.
set(CXX_STANDARD 20)
set(CXX_STANDARD_REQUIRED ON)
set(CXX_EXTENSIONS OFF)

# Additional directories the compiler should look for headers.
include_directories("src")
include_directories("vendor")

# Build the project source.
add_subdirectory(src)
