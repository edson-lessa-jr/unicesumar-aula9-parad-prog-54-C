// Inclui as bibliotecas padrão de entrada/saída e de funções gerais.
#include <stdio.h>
#include <stdlib.h>

// Inclui os arquivos de cabeçalho para cada um dos exemplos.
// Cada arquivo de cabeçalho define a função de demonstração para um conceito específico.
#include "ex01/funcao-pura.h"
#include "ex02/recursao-tail.h"
#include "ex03/map.h"
#include "ex04/filter.h"
#include "ex05/reduce.h"

/**
 * @brief Limpa o buffer de entrada.
 *
 * Esta função lê e descarta todos os caracteres do buffer de entrada
 * até encontrar uma nova linha ('\n') ou o fim do arquivo (EOF).
 * É útil para evitar que entradas inesperadas afetem a leitura subsequente.
 */
static void limpar_buffer(void){
    int c;
    // O laço continua enquanto o caractere lido não for uma nova linha ou o fim do arquivo.
    while((c=getchar())!='\n' && c!=EOF);
}

/**
 * @brief Função principal do programa.
 *
 * Apresenta um menu para o usuário, permitindo que ele escolha e execute
 * diferentes exemplos de programação funcional em C.
 *
 * @return int Retorna 0 se o programa for executado com sucesso.
 */
int main(){
    int op=-1; // Variável para armazenar a opção do usuário, inicializada com -1.

    // O laço `do-while` garante que o menu seja exibido pelo menos uma vez.
    do{
        // Exibe o menu de opções para o usuário.
        printf("\n=== Exemplos em C ===\n");
        printf("1 - Funcao pura\n");
        printf("2 - Recursao tail call\n");
        printf("3 - Map\n");
        printf("4 - Filter\n");
        printf("5 - Reduce\n");
        printf("0 - Sair\n");
        printf("Escolha: ");

        // Tenta ler um número inteiro da entrada padrão.
        // Se a leitura falhar (scanf retorna um valor diferente de 1),
        // o buffer é limpo e o laço continua.
        if(scanf("%d",&op)!=1){
            limpar_buffer();
            continue;
        }
        // Limpa o buffer após uma leitura bem-sucedida para remover o '\n' restante.
        limpar_buffer();

        // A estrutura `switch` direciona o fluxo do programa com base na opção do usuário.
        switch(op){
            case 1: ex01_demo_funcao_pura(); break; // Chama a demonstração de função pura.
            case 2: ex02_demo_recursao_tail(); break; // Chama a demonstração de recursão de cauda.
            case 3: ex03_demo_map(); break; // Chama a demonstração da função map.
            case 4: ex04_demo_filter(); break; // Chama a demonstração da função filter.
            case 5: ex05_demo_reduce(); break; // Chama a demonstração da função reduce.
            case 0: printf("Saindo...\n"); break; // Exibe uma mensagem de saída.
            default: printf("Invalido\n"); // Informa ao usuário que a opção é inválida.
        }

    } while(op!=0); // O laço continua até que o usuário escolha a opção 0 para sair.

    return 0; // Retorna 0 para indicar que o programa terminou com sucesso.
}
