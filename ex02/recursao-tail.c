#include <stdio.h>
#include "recursao-tail.h"

/**
 * @brief Calcula o fatorial de um número usando recursão comum.
 *
 * A cada chamada recursiva, uma nova operação (multiplicação) é empilhada
 * e só é executada após o retorno da chamada seguinte. Isso pode levar
 * ao esgotamento da pilha de chamadas (stack overflow) para valores grandes de 'n'.
 *
 * @param n O número para o qual o fatorial será calculado.
 * @return unsigned long long O valor do fatorial de 'n'.
 */
unsigned long long fatorial_recursivo(unsigned int n) {
    if (n <= 1) return 1ULL; // Caso base da recursão.
    // A multiplicação é a última operação, mas depende do resultado da chamada recursiva.
    return (unsigned long long)n * fatorial_recursivo(n - 1);
}

/**
 * @brief Função auxiliar para o cálculo do fatorial com recursão de cauda.
 *
 * Esta função utiliza um acumulador para passar o resultado parcial entre
 * as chamadas recursivas. A chamada recursiva é a última operação da função,
 * o que caracteriza a recursão de cauda.
 *
 * @param n O número atual da contagem regressiva.
 * @param acc O acumulador que armazena o resultado parcial.
 * @return unsigned long long O valor final do fatorial.
 */
static unsigned long long fatorial_tail_aux(unsigned int n, unsigned long long acc) {
    if (n <= 1) return acc; // Caso base: retorna o resultado acumulado.
    // A chamada recursiva é a última instrução, passando o novo resultado parcial.
    return fatorial_tail_aux(n - 1, acc * n);
}

/**
 * @brief Calcula o fatorial de um número usando recursão de cauda (tail call).
 *
 * Esta é a função principal que inicia o processo. Compiladores otimizados
 * podem transformar a recursão de cauda em um laço (iterarivo), evitando o
 * risco de stack overflow e melhorando a eficiência.
 *
 * @param n O número para o qual o fatorial será calculado.
 * @return unsigned long long O valor do fatorial de 'n'.
 */
unsigned long long fatorial_tail(unsigned int n) {
    // Inicia a recursão de cauda com o acumulador inicializado em 1.
    return fatorial_tail_aux(n, 1ULL);
}

/**
 * @brief Demonstra e compara a recursão comum com a recursão de cauda.
 *
 * Executa ambas as implementações do cálculo fatorial e exibe os resultados.
 */
void ex02_demo_recursao_tail(void) {
    unsigned int n = 10;

    printf("\n--- Exemplo 2: Recursao (tail call) ---\n");
    printf("Fatorial recursivo comum de %u = %llu\n", n, fatorial_recursivo(n));
    printf("Fatorial com tail call de %u = %llu\n", n, fatorial_tail(n));
}
