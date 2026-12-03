cmake_minimum_required(VERSION 3.16)

project(DigitRecognition VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Warnings differ between compilers.
if(MSVC)
    add_compile_options(/W4 /permissive-)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Core calculator library (no I/O, reusable and testable in isolation).
add_library(digit_recognition_core STATIC
    src/util.cpp
    src/model.cpp
)
target_include_directories(digit_recognition_core PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)
target_include_directories(digit_recognition_core PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/third_party)

# Terminal front end.
add_executable(digit_recognition src/main.cpp)
target_link_libraries(digit_recognition PRIVATE digit_recognition_core)
target_include_directories(digit_recognition PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/third_party)

# Tests (assertion based, no external framework).
enable_testing()
add_executable(tests tests/test.cpp)
target_link_libraries(tests PRIVATE digit_recognition_core)
target_include_directories(tests PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/third_party)
add_test(NAME DRTest COMMAND tests)
