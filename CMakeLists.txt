cmake_minimum_required(VERSION 3.20)

project(cligames
    VERSION 0.1.0
    LANGUAGES C
)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

add_executable(cligames
    src/main.c
    src/menu.c
    src/terminal.c
)

target_include_directories(cligames
    PRIVATE
        include
)
