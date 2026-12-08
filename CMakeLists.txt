# == DO NOT EDIT THE FOLLOWING LINES for the Raspberry Pi Pico VS Code Extension to work ==
if(WIN32)
    set(USERHOME $ENV{USERPROFILE})
else()
    set(USERHOME $ENV{HOME})
endif()
set(sdkVersion 2.3.1)
set(toolchainVersion 15_2_Rel1)
set(picotoolVersion 2.3.1)
set(picoVscode ${USERHOME}/.pico-sdk/cmake/pico-vscode.cmake)
if (EXISTS ${picoVscode})
    include(${picoVscode})
endif()
# ====================================================================================
cmake_minimum_required(VERSION 3.13)

set(PICO_BOARD pico CACHE STRING "Board type")

# Pull in Raspberry Pi Pico SDK (must be before project)
include(pico_sdk_import.cmake)

project(WS2812Strip C CXX ASM)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)
set(PICO_CXX_ENABLE_EXCEPTIONS 1)
set(PICO_CXX_ENABLE_RTTI 1)


# Initialise the Pico SDK
pico_sdk_init()

include("PicoLed/PicoLed.cmake")

# Add executable. Default name is the project name, version 0.1
add_executable(WS2812Strip main.cpp )

pico_set_program_name(WS2812Strip "WS2812Strip")
pico_set_program_version(WS2812Strip "0.1")


# Add the standard library to the build
target_link_libraries(WS2812Strip pico_stdlib PicoLed)

pico_add_extra_outputs(WS2812Strip)

pico_enable_stdio_uart(WS2812Strip 0)
pico_enable_stdio_usb(WS2812Strip 1)

