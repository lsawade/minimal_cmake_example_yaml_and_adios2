cmake_minimum_required(VERSION 3.20)
project(MinimalProject VERSION 1.0.0 LANGUAGES CXX Fortran)

# Set C++ standard
set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Include FetchContent module
include(FetchContent)

# Options
option(SPECFEM_ENABLE_ADIOS2 "Enable ADIOS2 support" ON)

# Include our cmake modules
list(APPEND CMAKE_MODULE_PATH ${CMAKE_CURRENT_SOURCE_DIR}/cmake)

# Include YAML library
include(yaml)

# Include ADIOS2 library
include(adios2)

# Create executable
add_executable(minimal_example main.cpp)

# Link libraries
target_link_libraries(minimal_example PRIVATE yaml-cpp)

if(SPECFEM_ENABLE_ADIOS2)
    target_link_libraries(minimal_example PRIVATE adios2)
    target_compile_definitions(minimal_example PRIVATE USE_ADIOS2)
endif()

# Set include directories
target_include_directories(minimal_example PRIVATE ${yaml-cpp_SOURCE_DIR}/include)