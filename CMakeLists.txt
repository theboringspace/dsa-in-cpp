cmake_minimum_required(VERSION 3.25)
project(dsa-in-cpp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# ---------------------------------------------------------------------------
# Warnings (per STYLE.md)
# ---------------------------------------------------------------------------
add_library(dsa_warnings INTERFACE)
target_compile_options(dsa_warnings INTERFACE
    $<$<CXX_COMPILER_ID:GNU,Clang,AppleClang>:-Wall -Wextra -Wpedantic>
    $<$<CXX_COMPILER_ID:MSVC>:/W4>
)

# ---------------------------------------------------------------------------
# dsa library: every .cpp under src/ except main.cpp
# Header-only templates live in include/; src/IncludeAllHeaders.cpp makes sure
# each of them is at least compiled.
# ---------------------------------------------------------------------------
file(GLOB_RECURSE DSA_SOURCES CONFIGURE_DEPENDS ${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp)
list(REMOVE_ITEM DSA_SOURCES ${CMAKE_CURRENT_SOURCE_DIR}/src/main.cpp)

add_library(dsa STATIC ${DSA_SOURCES})
target_include_directories(dsa PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)
target_link_libraries(dsa PRIVATE dsa_warnings)

# ---------------------------------------------------------------------------
# Main application (scratch space for trying things out)
# ---------------------------------------------------------------------------
add_executable(main src/main.cpp)
target_link_libraries(main PRIVATE dsa dsa_warnings)
