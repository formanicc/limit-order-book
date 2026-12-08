cmake_minimum_required(VERSION 3.16)
project(order_book LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE Release)
endif()

add_executable(orderbook src/main.cpp)
target_include_directories(orderbook PRIVATE include)

if(MSVC)
  target_compile_options(orderbook PRIVATE /W4)
else()
  target_compile_options(orderbook PRIVATE -Wall -Wextra -Wpedantic)
endif()
