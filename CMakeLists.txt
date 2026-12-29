cmake_minimum_required(VERSION 3.25)
project(dsa-in-cpp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# ---------------------------------------------------------------------------
# Main application
# ---------------------------------------------------------------------------
add_executable(main src/main.cpp)
target_include_directories(main PRIVATE include)
