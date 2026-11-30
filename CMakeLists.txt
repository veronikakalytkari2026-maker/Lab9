
cmake_minimum_required(VERSION 3.16)

project(Lab9)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

enable_testing()

# Основна програма
add_executable(Lab_9_1_program
    Lab_9_1/Lab_9_1.cpp
    Lab_9_1/var.cpp
    Lab_9_1/dod.cpp
    Lab_9_1/sum.cpp
)

# Unit Test
add_executable(test_dod
    tests/test_dod.cpp
    Lab_9_1/var.cpp
    Lab_9_1/dod.cpp
)

add_test(NAME TestDod COMMAND test_dod)
