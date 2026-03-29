cmake_minimum_required(VERSION 4.0)
project(Execptions)

set(CMAKE_CXX_STANDARD 20)

add_executable(Execptions main.cpp
        Exceptions.h
        FileUtils.cpp
        FileUtils.h
        GeometryUtils.cpp
        GeometryUtils.h
        Exceptions.cpp)
