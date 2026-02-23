cmake_minimum_required(VERSION 3.10)  # Minimum CMake version
project(MyProject VERSION 1.0 LANGUAGES CXX)

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Add executable from source files
add_executable(MyProject src/main.cpp)

# Optional: Enable warnings
if (MSVC)
    target_compile_options(MyProject PRIVATE /W4)
else()
    target_compile_options(MyProject PRIVATE -Wall -Wextra -pedantic)
endif()
