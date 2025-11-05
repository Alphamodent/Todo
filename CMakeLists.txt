cmake_minimum_required(VERSION 3.12)
project(TodoApp CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(TEST
        src/main.cpp
        src/TodoList.cpp
)

# <-- This line tells CLion/clangd & the build where to find headers
target_include_directories(TEST PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)
