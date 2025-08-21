cmake_minimum_required(VERSION 3.14)
project(safe_derived_cast
    VERSION 1.0.0
    DESCRIPTION "tool for safe transformation of inherited classes"
    LANGUAGES CXX)


set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(test)
add_subdirectory(example)
