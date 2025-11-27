#ifndef EX02_RECURSAO_TAIL_H
#define EX02_RECURSAO_TAIL_H

/**
 * @file recursao-tail.h
 * @brief Declarações para o exemplo de recursão de cauda.
 */

/**
 * @brief Declaração da função que calcula o fatorial usando recursão comum.
 * @param n O número para o cálculo.
 * @return O fatorial de n.
 */
unsigned long long fatorial_recursivo(unsigned int n);

/**
 * @brief Declaração da função que calcula o fatorial usando recursão de cauda.
 * @param n O número para o cálculo.
 * @return O fatorial de n.
 */
unsigned long long fatorial_tail(unsigned int n);

/**
 * @brief Declaração da função de demonstração para o exemplo de recursão de cauda.
 */
void ex02_demo_recursao_tail(void);

#endif //EX02_RECURSAO_TAIL_H
