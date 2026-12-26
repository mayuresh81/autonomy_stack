cmake_minimum_required(VERSION 3.16)

project(Autonomy_Stack)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Autonomy_Stack
    src/main.cpp
    gazebo_world/graph.cpp
    src/planner/a_star.cpp
)

target_include_directories(Autonomy_Stack PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${CMAKE_CURRENT_SOURCE_DIR}/gazebo_world
)