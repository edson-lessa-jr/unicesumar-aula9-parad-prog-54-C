#ifndef EX05_REDUCE_H
#define EX05_REDUCE_H

#include <stddef.h> // Para o tipo size_t

/**
 * @file reduce.h
 * @brief Declarações para o exemplo da função de ordem superior 'reduce'.
 */

/**
 * @brief Declaração da função 'reduce' para um array de inteiros.
 * @param arr O array a ser reduzido.
 * @param len O tamanho do array.
 * @param f A função de acumulação.
 * @param identidade O valor inicial do acumulador.
 * @return O valor final acumulado.
 */
int reduce_int(const int *arr, size_t len, int (*f)(int, int), int identidade);

/**
 * @brief Declaração da função de demonstração para o exemplo 'reduce'.
 */
void ex05_demo_reduce(void);

#endif //EX05_REDUCE_H
