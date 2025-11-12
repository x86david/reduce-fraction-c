cmake_minimum_required(VERSION 3.16)

project(hello-world-c
    VERSION 0.1.0
    LANGUAGES C
)

# Require C11
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

# Add the executable (assuming main.c is in the project root)
add_executable(hello src/main.c)

# Compiler warnings
target_compile_options(hello PRIVATE
    $<$<C_COMPILER_ID:GNU,Clang,AppleClang>:-Wall;-Wextra;-Wpedantic>
    $<$<C_COMPILER_ID:MSVC>:/W4>
)
