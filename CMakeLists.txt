cmake_minimum_required(VERSION 3.20)
project(livelife LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(livelife
        main.cpp
        life.cpp
        life.h
)
