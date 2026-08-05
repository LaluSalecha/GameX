cmake_minimum_required(VERSION 3.16)

project(
    SpaceShooter
    VERSION 1.0
    DESCRIPTION "2D Space Shooter using SDL2 and OpenGL ES 3"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(SDL2 REQUIRED)

find_library(GLESv2_LIB GLESv2 REQUIRED)
find_library(EGL_LIB EGL REQUIRED)

add_executable(
    SpaceShooter
    src/main.cpp
    src/Core/Application.cpp
    src/Core/Window.cpp
)

target_include_directories(
    SpaceShooter
    PRIVATE
        src
)

target_link_libraries(
    SpaceShooter
    PRIVATE
        SDL2::SDL2
        ${GLESv2_LIB}
        ${EGL_LIB}
)
