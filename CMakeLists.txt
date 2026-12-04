cmake_minimum_required(VERSION 3.16)
project(beacon-forge-146 VERSION 0.1.0 LANGUAGES CXX)

find_package(Qt6 REQUIRED COMPONENTS Core Widgets)

add_executable(beacon-forge-146
    src/main.cpp
)

target_link_libraries(beacon-forge-146 PRIVATE Qt6::Core Qt6::Widgets)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
