cmake_minimum_required(VERSION 3.20)
project(Chip8Emu LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_subdirectory(src)

#target_link_libraries(${PROJECT_NAME} PRIVATE fmt::fmt)