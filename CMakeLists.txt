cmake_minimum_required(VERSION 3.16)

project(mos6502-emulator LANGUAGES C)

set(CMAKE_C\_STANDARD 11)
set(CMAKE_C\_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(mos6502-emulator
    src/main.c
    src/mos6502.c
)

target_include_directories(mos6502-emulator
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)
