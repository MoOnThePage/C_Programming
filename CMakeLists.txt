cmake_minimum_required(VERSION 4.4)
project(C_Programming C)

set(CMAKE_C_STANDARD 11)

# Chapter 2 Fundamentals
add_executable(pun CH2/pun.c)
add_executable(dweight CH2/dweight.c)
add_executable(celsius CH2/celsius.c)
add_executable(print_pitcure CH2/print_pitcure.c)
add_executable(volume_of_sphere CH2/volume_of_sphere.c)

# Chapter 3 Formatted Input/Output
add_executable(tprintf CH3/tprintf.c)