cmake_minimum_required(VERSION 3.10)

project(MyBigNumberProject VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS ON)

include_directories(Function)

set(FUNCTION_SOURCES
    Function/logger.h
    Function/logger.cpp
    Function/mybignum.h
    Function/mybignum.cpp
)

#Generate DLL library from core
add_library(mybignum_core SHARED ${FUNCTION_SOURCES})

#Old unit_test_run.exe
add_executable(unit_test_run "Unit Test/main.cpp")

#Link unit_test_run with DLL file
target_link_libraries(unit_test_run PRIVATE mybignum_core)