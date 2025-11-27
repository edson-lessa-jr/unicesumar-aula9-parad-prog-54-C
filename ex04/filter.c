#include <stdio.h>
#include "filter.h"

/**
 * @brief Filtra os elementos de um array com base em um predicado.
 *
 * A função 'filter' cria um novo array contendo apenas os elementos
 * do array original que satisfazem uma determinada condição (predicado).
 *
 * @param src O array de origem a ser filtrado.
 * @param len O número de elementos no array de origem.
 * @param dest O array de destino onde os elementos filtrados serão armazenados.
 * @param pred Um ponteiro para a função de predicado. Esta função deve
 *             receber um int e retornar um valor que pode ser avaliado como
 *             verdadeiro (diferente de 0) ou falso (0).
 * @return size_t O número de elementos no array de destino.
 */
size_t filter_int(const int *src, size_t len, int *dest, int (*pred)(int)) {
    size_t j = 0; // Índice para o array de destino.
    for (size_t i = 0; i < len; i++) {
        // Se o predicado retornar verdadeiro para o elemento atual...
        if (pred(src[i])) {
            // ...copia o elemento para o array de destino.
            dest[j++] = src[i];
        }
    }
    return j; // Retorna o novo tamanho do array filtrado.
}

// Predicado que verifica se um número é par.
static int eh_par(int x) { return x % 2 == 0; }

// Predicado que verifica se um número é maior que 10.
static int maior_que_10(int x) { return x > 10; }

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
 * @brief Demonstra o uso da função 'filter'.
 *
 * Cria um array, o imprime, e então o filtra de duas maneiras diferentes:
 * primeiro para manter apenas os números pares e depois para manter
 * apenas os números maiores que 10.
 */
void ex04_demo_filter(void) {
    int arr[] = {3, 8, 15, 22, 5, 12, 7};
    size_t len = sizeof(arr) / sizeof(arr[0]);
    int out[len]; // Array de destino com tamanho suficiente.

    printf("\n--- Exemplo 4: Filter ---\n");
    printf("Array original: ");
    imprimir(arr, len);

    // Filtra os números pares.
    size_t n1 = filter_int(arr, len, out, eh_par);
    printf("Array filtrado (apenas pares): ");
    imprimir(out, n1);

    // Filtra os números maiores que 10.
    size_t n2 = filter_int(arr, len, out, maior_que_10);
    printf("Array filtrado (maiores que 10): ");
    imprimir(out, n2);
}
