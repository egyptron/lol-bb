cmake_minimum_required(VERSION 3.15)

project(lol-bb LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(lol-bb main.cpp)

# On Windows with MSVC, compile for the Unicode subsystem-friendly console.
if (WIN32 AND MSVC)
    target_compile_options(lol-bb PRIVATE /W4)
endif()
