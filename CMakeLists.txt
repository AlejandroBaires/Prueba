cmake_minimum_required(VERSION 4.1)
project(Project_Password)

set(CMAKE_CXX_STANDARD 20)

add_executable(Project_Password main.cpp
        Password.cpp
        Password.h
        ValidPassword.cpp
        ValidPassword.h
        Mostrar.cpp
        Mostrar.h)
