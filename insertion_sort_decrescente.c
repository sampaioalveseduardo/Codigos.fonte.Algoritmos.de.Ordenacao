#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Função para implementar o Insertion Sort com contador de comparacoes
void insertionSort(int arr[], int n, long long *comparacoes, long long *trocas) {
    int i, key, j;

    for (i = 1; i < n; i++) {
        key = arr[i]; // Elemento atual a ser inserido
        j = i - 1;

        // O loop foi ajustado para contar cada vez que a condicao e testada
        while (j >= 0) {
            (*comparacoes)++; // Incrementa o contador para cada comparacao real entre os valores

            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                (*trocas)++;
                j = j - 1;
            } else {
                break; // Ordem encontrada para esta chave
            }
        }

        arr[j + 1] = key;
    }
}

// Funcao para preencher o vetor de maneira DECRESCENTE
void preencherVetorDecrescente(int arr[], int n) {
    int i;

    for (i = 0; i < n; i++) {
        arr[i] = n - i; // Ex: 10000, 9999, 9998... 1
    }
}

int main() {
    int n = 10000; // Tamanho do vetor
    int *vetor = (int *)malloc(n * sizeof(int));

    clock_t inicio, fim;
    double tempo_execucao;
    long long total_comparacoes = 0; // Variavel para armazenar as comparações
    long long total_trocas = 0;

    if (vetor == NULL) {
        printf("Erro de alocacao de memoria!\n");
        return 1;
    }

    // Preenchimento em ordem decrescente (inversa)
    preencherVetorDecrescente(vetor, n);

    // Medicao de tempo
    inicio = clock();
    insertionSort(vetor, n, &total_comparacoes, &total_trocas); // Passagem por referencia (puro C)
    fim = clock();

    tempo_execucao = ((float)(fim - inicio)) / CLOCKS_PER_SEC;

    printf("### Pior Caso: Ordem Decrescente ###\n");
    printf("Elementos ordenados: %d\n", n);
    printf("Total de comparacoes: %lld\n", total_comparacoes);
    printf("Total de movimentacoes (trocas): %lld\n", total_trocas);
    printf("Tempo de execucao: %f segundos\n", tempo_execucao);

    free(vetor);
    return 0;
}
