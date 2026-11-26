cmake_minimum_required(VERSION 4.3)
project(CKT)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(OpenCV 4 REQUIRED)

add_executable(CKT main.cpp)

target_link_libraries(CKT PRIVATE ${OpenCV_LIBS})

target_include_directories(CKT PRIVATE ${OpenCV_INCLUDE_DIRS})