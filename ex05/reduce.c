#include <stdio.h>
#include "reduce.h"

/**
 * @brief Reduz um array a um único valor aplicando uma função acumuladora.
 *
 * A função 'reduce' (também conhecida como 'fold' ou 'accumulate') processa
 * uma coleção e a reduz a um único valor. Ela faz isso aplicando repetidamente
 * uma função a um acumulador e a cada elemento da coleção.
 *
 * @param arr O array a ser reduzido.
 * @param len O número de elementos no array.
 * @param f A função de combinação que recebe o acumulador e o elemento atual
 *          e retorna o novo valor do acumulador.
 * @param identidade O valor inicial do acumulador (elemento identidade).
 * @return int O valor final acumulado após processar todo o array.
 */
int reduce_int(const int *arr, size_t len, int (*f)(int, int), int identidade) {
    int acc = identidade; // Inicializa o acumulador.
    for (size_t i = 0; i < len; i++) {
        acc = f(acc, arr[i]); // Aplica a função para atualizar o acumulador.
    }
    return acc; // Retorna o resultado final.
}

// Função para somar dois números. Usada para calcular a soma total dos elementos.
static int soma(int a, int b) { return a + b; }

// Função para multiplicar dois números. Usada para calcular o produto total dos elementos.
static int prod(int a, int b) { return a * b; }

// Função para encontrar o maior de dois números. Usada para encontrar o valor máximo no array.
static int maxf(int a, int b) { return (b > a) ? b : a; }

/**
 * @brief Imprime os elementos de um array de inteiros.
 *
 * @param arr O array a ser impresso.
 * @param len O número de elementos no array.
 */
static void imprimir(const int *arr, size_t len) {
    printf("[");
    for (size_t i = 0; i < len; i++) {
        printf("%d%s", arr[i], (i + 1 < len) ? ", " : "");
    }
    printf("]\n");
}

/**
 * @brief Demonstra o uso da função 'reduce'.
 *
 * Cria um array e o utiliza para demonstrar três operações de redução diferentes:
 * soma, produto e encontrar o valor máximo.
 */
void ex05_demo_reduce(void) {
    int arr[] = {1, 2, 3, 4, 5};
    size_t len = sizeof(arr) / sizeof(arr[0]);

    printf("\n--- Exemplo 5: Reduce ---\n");
    printf("Array original: ");
    imprimir(arr, len);

    // Reduz o array para a soma de seus elementos. O valor identidade para a soma é 0.
    printf("Reduce soma = %d\n", reduce_int(arr, len, soma, 0));

    // Reduz o array para o produto de seus elementos. O valor identidade para a multiplicação é 1.
    printf("Reduce produto = %d\n", reduce_int(arr, len, prod, 1));

    // Reduz o array para encontrar o elemento máximo. O valor inicial pode ser o primeiro elemento.
    printf("Reduce max = %d\n", reduce_int(arr, len, maxf, arr[0]));
}
