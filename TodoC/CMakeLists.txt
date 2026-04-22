cmake_minimum_required(VERSION 3.27)
project(todolist C)

set(CMAKE_C_STANDARD 11)

add_executable(todolist main.c
        menu.c
        logic.c
        logic.h)
