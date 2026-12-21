cmake_minimum_required(VERSION 3.16)

project(MiniQueryEngine LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(MiniQueryEngine
    src/main.cpp
    src/Row.cpp
    src/Table.cpp
)

target_include_directories(MiniQueryEngine PRIVATE include)