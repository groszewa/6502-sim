cmake_minimum_required(VERSION 3.16)
project(sixfiveohtwo_sim CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_compile_options(-Wall)

add_library(cpu_lib
    src/memory.cpp
    src/cpu.cpp
)
target_include_directories(cpu_lib PUBLIC include)

add_executable(main src/main.cpp)
target_link_libraries(main PRIVATE cpu_lib)

enable_testing()
find_package(GTest QUIET)
if(GTest_FOUND)
    file(GLOB TEST_SOURCES test/*.cpp)
    if(TEST_SOURCES)
        add_executable(run_tests ${TEST_SOURCES})
        target_link_libraries(run_tests PRIVATE cpu_lib GTest::gtest GTest::gtest_main)
        add_test(NAME cpu_tests COMMAND run_tests)
    endif()
endif()