#include <stdio.h>
#include "funcao-pura.h"

/**
 * @brief Soma dois números inteiros.
 *
 * Esta é uma função pura porque seu resultado depende apenas de seus
 * argumentos de entrada (a e b) e não possui efeitos colaterais observáveis,
 * como modificar variáveis globais ou de estado.
 *
 * @param a O primeiro número inteiro.
 * @param b O segundo número inteiro.
 * @return int A soma de a e b.
 */
int soma_pura(int a, int b) {
    return a + b;
}

/**
 * @brief Soma um número a um acumulador estático.
 *
 * Esta é uma função impura porque seu resultado depende de um estado
 * interno e persistente (a variável estática 'acumulador'). A cada chamada,
 * o estado do acumulador é modificado, o que é um efeito colateral.
 *
 * @param x O número a ser somado ao acumulador.
 * @return int O valor atualizado do acumulador.
 */
static int soma_impura_com_estado(int x) {
    static int acumulador = 0; // Variável estática que mantém seu valor entre as chamadas.
    acumulador += x;
    return acumulador;
}

/**
 * @brief Demonstra a diferença entre funções puras e impuras.
 *
 * Esta função executa e exibe os resultados das funções 'soma_pura' e
 * 'soma_impura_com_estado' para ilustrar as características de cada uma.
 */
void ex01_demo_funcao_pura(void) {
    int a = 10;
    int b = 20;

    printf("\n--- Exemplo 1: Funcao pura ---\n");
    // Chama a função pura várias vezes com os mesmos argumentos.
    // O resultado será sempre o mesmo, pois não há dependência de estado.
    printf("soma_pura(%d, %d) = %d\n", a, b, soma_pura(a, b));
    printf("soma_pura(%d, %d) chamada novamente = %d\n", a, b, soma_pura(a, b));

    printf("\nComparando com uma funcao impura:\n");
    // Chama a função impura várias vezes com o mesmo argumento.
    // O resultado muda a cada chamada, pois a função modifica um estado interno.
    printf("soma_impura_com_estado(5) = %d\n", soma_impura_com_estado(5));
    printf("soma_impura_com_estado(5) = %d\n", soma_impura_com_estado(5));
}
