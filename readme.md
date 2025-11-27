## Aula 9 - Programação funcional, lógica e outras abordagens

*   **Universidade:** Unicesumar
*   **Módulo:** 54
*   **Curso:** Paradigmas de Linguagem de Programação
*   **Professor:** Edson Lessa

---

### Visão Geral do Projeto

Este projeto demonstra conceitos fundamentais da programação funcional utilizando a linguagem C. Cada exemplo está contido em seu próprio diretório (`ex01` a `ex05`) e é projetado para ser claro e educativo. Os arquivos de código-fonte foram extensivamente comentados para facilitar o entendimento dos alunos.

### Estrutura dos Exemplos

O projeto é dividido nos seguintes exemplos:

*   **`ex01/` - Função Pura:** Demonstra a diferença entre uma função pura (que sempre retorna o mesmo resultado para os mesmos argumentos e não tem efeitos colaterais) e uma função impura (que depende de estado).
*   **`ex02/` - Recursão de Cauda (Tail Call):** Compara uma função fatorial recursiva padrão com uma implementação que usa recursão de cauda, uma otimização que evita o estouro da pilha de chamadas (stack overflow).
*   **`ex03/` - Map:** Mostra como usar a função de ordem superior `map` para aplicar uma transformação a cada elemento de um array.
*   **`ex04/` - Filter:** Ilustra o uso da função de ordem superior `filter` para criar um novo conjunto de dados contendo apenas os elementos que satisfazem um determinado critério.
*   **`ex05/` - Reduce:** Demonstra como a função de ordem superior `reduce` (ou `fold`) pode ser usada para "reduzir" uma coleção de dados a um único valor (como uma soma, produto ou valor máximo).

### Como Compilar e Executar

Para compilar e executar este projeto, você precisará de um compilador C, como o GCC.

1.  **Abra o terminal** ou prompt de comando.
2.  **Navegue até o diretório raiz do projeto.**
3.  **Compile todos os arquivos-fonte juntos.** O comando a seguir compila todos os arquivos `.c` e cria um executável chamado `main`:
    ```bash
    gcc main.c ex01/funcao-pura.c ex02/recursao-tail.c ex03/map.c ex04/filter.c ex05/reduce.c -o main
    ```
    *Nota: Se estiver usando um IDE como o CLion, você pode simplesmente clicar no botão "Build" e depois em "Run", pois o projeto já está configurado.*

4.  **Execute o programa:**
    *   No Windows:
        ```bash
        .\main.exe
        ```
    *   No Linux ou macOS:
        ```bash
        ./main
        ```

### Utilizando o Programa

Ao executar o programa, um menu interativo será exibido no console:

```
=== Exemplos em C ===
1 - Funcao pura
2 - Recursao tail call
3 - Map
4 - Filter
5 - Reduce
0 - Sair
Escolha:
```

Basta digitar o número correspondente ao exemplo que você deseja executar e pressionar `Enter`. O programa exibirá a saída da demonstração escolhida e, em seguida, mostrará o menu novamente. Para encerrar o programa, digite `0` e pressione `Enter`.
