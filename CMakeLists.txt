cmake_minimum_required(VERSION 3.22)

if(CMAKE_SOURCE_DIR STREQUAL CMAKE_BINARY_DIR)
    message(FATAL_ERROR "Use an out-of-source build, e.g. cmake --preset debug.")
endif()

project(vigilia_do_ossario LANGUAGES C CXX)

# Set the language mode explicitly even when a newer GCC changes its default.
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_subdirectory(cmake/raylib)

add_library(ossario_core STATIC src/core/build_info.cpp)
target_include_directories(ossario_core PUBLIC src/core/public)
target_compile_features(ossario_core PUBLIC cxx_std_20)

add_executable(vigilia_do_ossario src/application/main.cpp)
target_link_libraries(vigilia_do_ossario PRIVATE ossario_core)

set(project_targets ossario_core vigilia_do_ossario)

include(CTest)
if(BUILD_TESTING)
    add_executable(ossario_build_info_test tests/unit/build_info_test.cpp)
    target_link_libraries(ossario_build_info_test PRIVATE ossario_core)
    add_test(NAME core.build_info COMMAND ossario_build_info_test)

    add_executable(ossario_raylib_link_test tests/integration/raylib_link_test.cpp)
    target_link_libraries(ossario_raylib_link_test PRIVATE raylib)
    add_test(NAME raylib.link COMMAND ossario_raylib_link_test)

    list(APPEND project_targets ossario_build_info_test ossario_raylib_link_test)
endif()

if(CMAKE_CXX_COMPILER_ID STREQUAL "GNU")
    foreach(target IN LISTS project_targets)
        target_compile_options(${target} PRIVATE -Wall -Wextra -Wpedantic)
    endforeach()
endif()
