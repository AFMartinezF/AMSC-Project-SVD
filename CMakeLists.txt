cmake_minimum_required(VERSION 3.20)
project(svd LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(svd src/main.cpp src/Matrix.cpp)
target_include_directories(svd PRIVATE include)
target_compile_options(svd PRIVATE -Wall -Wextra -Wpedantic) # Temporal flags for debugging
