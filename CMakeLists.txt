cmake_minimum_required(VERSION 3.13)

set(PICO_BOARD pico_w)
include(cmake/pico_sdk_import.cmake)

set(target_name rp2040_debugger)
project(${target_name})

pico_sdk_init()

add_executable(${target_name}
  src/main.c
)

target_link_libraries(${target_name}
  pico_stdlib
)

target_compile_definitions(${target_name} PRIVATE
  PICO_DEFAULT_UART=0
  PICO_DEFAULT_UART_TX_PIN=0
  PICO_DEFAULT_UART_RX_PIN=1
  PICO_DEFAULT_UART_BAUD_RATE=115200
)

pico_add_extra_outputs(${target_name})

pico_enable_stdio_uart(${target_name} 1)
pico_enable_stdio_usb(${target_name} 1)
