cmake_minimum_required(VERSION 3.20)
project(modpack-vc LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# External Dependencies
add_subdirectory(external/CLI11)
add_subdirectory(external/tomlplusplus)

# Core Library
add_library(modpack-vc_core
    src/Pack.cpp
    src/Manifest.cpp
    src/Lockfile.cpp
    src/Status.cpp
    src/Hash.cpp
)

target_include_directories(modpack-vc_core PUBLIC include)
target_link_libraries(modpack-vc_core PUBLIC tomlplusplus::tomlplusplus)

# CLI Executable
add_executable(mpvc cli/main.cpp)
target_link_libraries(mpvc PRIVATE modpack-vc_core CLI11::CLI11)
