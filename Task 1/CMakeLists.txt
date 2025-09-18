cmake_minimum_required(VERSION 3.10)

project(Task_1)

include_directories(include)

file(GLOB SOURCE src/*.cpp)

add_executable(task_1 main.cpp ${SOURCE})