cmake_minimum_required(VERSION 3.12)

set(TARGET_NAME Warehouse)

project(${TARGET_NAME} CXX)

add_executable(
    ${TARGET_NAME}
    "Config.h"
    "Console.cpp"
    "Console.h"
    "Main.cpp"
    "Output.cpp"
    "Output.h"
    "Package.cpp"
    "Package.h"
    "Platform.cpp"
    "Platform.h"
    "Robot.cpp"
    "Robot.h"
    "Scenario.cpp"
    "Scenario.h"
    "Types/Coordinate.h"
    "Types/Storage.h"
)
