#include <stdio.h>
#include "map.h"

/**
 * @brief Aplica uma função a cada elemento de um array de inteiros.
 *
 * A função 'map' é um conceito de ordem superior que transforma cada
 * elemento de uma coleção (neste caso, um array) aplicando uma função
 * fornecida, modificando o array original.
 *
 * @param arr O array de inteiros a ser modificado.
 * @param len O número de elementos no array.
 * @param f Um ponteiro para a função que será aplicada a cada elemento.
 *          Esta função deve receber um int e retornar um int.
 */
void map_int(int *arr, size_t len, int (*f)(int)) {
    for (size_t i = 0; i < len; i++) {
        arr[i] = f(arr[i]); // Aplica a função 'f' e atualiza o elemento.
    }
}

// Função que dobra um número. Será usada como argumento para 'map_int'.
static int dobro(int x) { return x * 2; }

// Função que calcula o quadrado de um número. Será usada como argumento para 'map_int'.
static int quadrado(int x) { return x * x; }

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
 * @brief Demonstra o uso da função 'map'.
 *
 * Cria um array, o imprime, aplica a função 'dobro' a cada elemento,
 * imprime novamente, aplica a função 'quadrado' e imprime o resultado final.
 */
void ex03_demo_map(void) {
    int arr[] = {1, 2, 3, 4, 5};
    size_t len = sizeof(arr) / sizeof(arr[0]); // Calcula o tamanho do array.

    printf("\n--- Exemplo 3: Map ---\n");
    printf("Array original: ");
    imprimir(arr, len);

    // Aplica a função 'dobro' a cada elemento do array.
    map_int(arr, len, dobro);
    printf("Array apos map(dobro): ");
    imprimir(arr, len);

    // Aplica a função 'quadrado' a cada elemento do array já modificado.
    map_int(arr, len, quadrado);
    printf("Array apos map(quadrado): ");
    imprimir(arr, len);
}
