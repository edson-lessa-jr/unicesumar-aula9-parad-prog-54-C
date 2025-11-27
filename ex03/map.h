#ifndef EX03_MAP_H
#define EX03_MAP_H

#include <stddef.h> // Para o tipo size_t

/**
 * @file map.h
 * @brief Declarações para o exemplo da função de ordem superior 'map'.
 */

/**
 * @brief Declaração da função 'map' para um array de inteiros.
 * @param arr O array a ser transformado.
 * @param len O tamanho do array.
 * @param f A função a ser aplicada a cada elemento.
 */
void map_int(int *arr, size_t len, int (*f)(int));

/**
 * @brief Declaração da função de demonstração para o exemplo 'map'.
 */
void ex03_demo_map(void);

#endif //EX03_MAP_H
