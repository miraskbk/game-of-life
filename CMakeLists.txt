cmake_minimum_required(VERSION 3.23)
project(game-of-life)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(game-of-life

        src/main.cpp
        src/grid.hpp
        src/grid.cpp)

find_package(raylib REQUIRED)
target_link_libraries(game-of-life PRIVATE raylib)

target_sources(game-of-life
        PRIVATE
        src/main.cpp
        src/grid.cpp
)


