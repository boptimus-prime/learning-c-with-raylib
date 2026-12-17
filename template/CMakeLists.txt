cmake_minimum_required(VERSION 3.22)
project(template C)

if(PROJECT_IS_TOP_LEVEL)
    include(../cmake/raylib.cmake)
endif()

set(CMAKE_C_STANDARD 23)
add_executable(template main.c)
target_link_libraries(template PRIVATE raylib)
