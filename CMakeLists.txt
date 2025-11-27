cmake_minimum_required(VERSION 4.0)
project(unicesumar_aula9_parad_prog_54_C C)

set(CMAKE_C_STANDARD 11)

add_executable(unicesumar_aula9_parad_prog_54_C main.c
        ex01/funcao-pura.c
        ex02/recursao-tail.c
        ex03/map.c
        ex04/filter.c
        ex05/reduce.c)
