cmake_minimum_required(VERSION 3.10)

project(MyBigNumberProject VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(Function)

set(FUNCTION_SOURCES
    Function/logger.h
    Function/logger.cpp
    Function/mybignum.h
    Function/mybignum.cpp
)

add_executable(unit_test_run 
    "Unit Test/main.cpp"
    ${FUNCTION_SOURCES}
)