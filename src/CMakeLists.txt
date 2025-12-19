add_library(app_lib
    app.cpp
    app.hpp
)

find_package(SDL2 CONFIG REQUIRED)
target_link_libraries(app_lib
    PUBLIC
    $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
    $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
)


add_subdirectory(memory)
target_link_libraries(app_lib PRIVATE memory_lib)
add_subdirectory(util)
target_link_libraries(app_lib PRIVATE util_lib)

add_executable(${PROJECT_NAME} main.cpp)
target_compile_features(${PROJECT_NAME} PRIVATE cxx_std_20)
target_compile_options(${PROJECT_NAME} PRIVATE
    $<$<CXX_COMPILER_ID:Clang>:/W4>
    $<$<CXX_COMPILER_ID:MSVC>:/W4>
)


target_link_libraries(${PROJECT_NAME} PRIVATE app_lib)

