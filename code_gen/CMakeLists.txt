cmake_minimum_required(VERSION 4.2)
project(code_gen)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(code_gen
        Database.cpp
        Database.h
        Controller.cpp
        Controller.h
        Login.cpp
        Login.h
        Register.cpp
        Register.h
        User.cpp
        User.h
        main.cpp)
