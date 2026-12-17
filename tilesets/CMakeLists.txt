cmake_minimum_required(VERSION 3.22)
project(tilesets C)

if(PROJECT_IS_TOP_LEVEL)
    include(../cmake/raylib.cmake)
endif()

set(CMAKE_C_STANDARD 23)
add_executable(tilesets main.c)
target_compile_definitions(tilesets PRIVATE TILESET_PATH="${CMAKE_CURRENT_SOURCE_DIR}/assets/level_tileset.png")
target_link_libraries(tilesets PRIVATE raylib)
