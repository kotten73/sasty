cmake_minimum_required(VERSION 3.10)
project(sasty LANGUAGES C CXX)

# Generate compile_commands.json
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

include_directories(include)
add_subdirectory(lib)

# CMake knows main.cpp is C++, so it will link with the C++ runtime
add_executable(sasty src/main.cpp)
target_link_libraries(sasty PRIVATE bad_lib)



