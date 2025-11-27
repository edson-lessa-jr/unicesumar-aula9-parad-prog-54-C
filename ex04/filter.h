#ifndef EX04_FILTER_H
#define EX04_FILTER_H

#include <stddef.h> // Para o tipo size_t

/**
 * @file filter.h
 * @brief Declarações para o exemplo da função de ordem superior 'filter'.
 */

/**
 * @brief Declaração da função 'filter' para um array de inteiros.
 * @param src O array de origem.
 * @param len O tamanho do array de origem.
 * @param dest O array de destino para os elementos filtrados.
 * @param pred A função de predicado para o filtro.
 * @return O número de elementos no array de destino.
 */
size_t filter_int(const int *src, size_t len, int *dest, int (*pred)(int));

/**
 * @brief Declaração da função de demonstração para o exemplo 'filter'.
 */
void ex04_demo_filter(void);

#endif //EX04_FILTER_H
