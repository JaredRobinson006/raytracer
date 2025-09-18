cmake_minimum_required(VERSION 4.0)
project(raytracer)

set(CMAKE_CXX_STANDARD 20)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/$<CONFIGURATION>")
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/$<CONFIGURATION>")

add_subdirectory(vendored/SDL EXCLUDE_FROM_ALL)

add_library(raytracer STATIC
        src/raytracer.cpp
        src/image.cpp
        include/raytracer/image.h
)

target_include_directories(raytracer
        PUBLIC ${PROJECT_SOURCE_DIR}/include
        PUBLIC ${PROJECT_SOURCE_DIR}/vendored/SDL/include
)

add_executable(raytracer_test
        test/main.cpp           # your test/main file
)

target_link_libraries(raytracer_test PRIVATE raytracer)

target_link_libraries(raytracer_test PRIVATE SDL3::SDL3)