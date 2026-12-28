cmake_minimum_required(VERSION 3.15)
project(MatrixOperations LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(matrix_core src/Complex.cpp src/Matrix.cpp src/Operations.cpp)
target_include_directories(matrix_core PUBLIC include)

add_executable(matrix src/main.cpp)
target_link_libraries(matrix PRIVATE matrix_core)

add_executable(parser_demo examples/parser_demo.cpp)
target_link_libraries(parser_demo PRIVATE matrix_core)
