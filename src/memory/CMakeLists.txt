add_library(memory_lib
    memory.cpp
    memory.hpp
)

target_include_directories(memory_lib
    PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}
)
