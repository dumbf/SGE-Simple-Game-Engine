cmake_minimum_required(VERSION 4.2.0)
set(CXX_STANDARD 23)
set(CXX_STANDARD_REQUIRED YES)
set(CMAKE_CXX_EXTENSIONS OFF)

project(SGE LANGUAGES C CXX)

add_subdirectory(external/)
add_subdirectory(src/)
add_subdirectory(tests/)

install(TARGETS sge window)