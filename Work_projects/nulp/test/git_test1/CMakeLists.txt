cmake_minimum_required(VERSION 3.29)
project(git_test1)

set(CMAKE_CXX_STANDARD 14)

add_executable(git_test1
    Practice/main.cpp
    Practice/README.md)

add_executable(main Practice/main.cpp)