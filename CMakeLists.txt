cmake_minimum_required(VERSION 4.0)
project(ImageLab)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

file(GLOB SOURCES CONFIGURE_DEPENDS
        Commands/*.cpp
        Filters/*.cpp
        Images/*.cpp
        Core/*.cpp
        Utils/*.cpp)

add_executable(ImageLab main.cpp ${SOURCES})

target_include_directories(ImageLab PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
