cmake_minimum_required(VERSION 3.31)
project(EloSystem)

set(CMAKE_CXX_STANDARD 20)

add_executable(EloSystem main.cpp
        Models/ELOQueue.cpp
        Models/ELOQueue.h
        Models/Game.cpp
        Models/Game.h
        Models/User.cpp
        Models/User.h)
