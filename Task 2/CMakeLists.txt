cmake_minimum_required(VERSION 3.10)

project(Task_2)

include_directories(include)

file(GLOB SOURCE src/*.cpp)

add_executable(task_2 main.cpp ${SOURCE})