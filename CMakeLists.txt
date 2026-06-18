cmake_minimum_required(VERSION 4.0)
project(pqarray)

set(CMAKE_CXX_STANDARD 23)

add_executable(pqarray main.cpp
        pqusearr.h
        pqusearr.cpp)
