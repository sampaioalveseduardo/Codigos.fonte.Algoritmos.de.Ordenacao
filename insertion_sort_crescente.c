#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Funcao para implementar o Insertion Sort com contador
void insertionSort(int arr[], int n, long long *comparacoes, long long *trocas) {
    int i, key, j;

    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;

        // O loop foi levemente ajustado para contar cada comparacao real entre elementos
        while (j >= 0) {
            (*comparacoes)++; // Incrementa o contador para cada comparacao arr[j] > key

            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                (*trocas)++;
                j = j - 1;
            } else {
                break; // Sai se a ordem estiver correta
            }
        }

        arr[j + 1] = key;
    }
}

// Funcao para preencher o vetor de maneira CRESCENTE
void preencherVetorCrescente(int arr[], int n) {
    int i;

    for (i = 0; i < n; i++) {
        arr[i] = i;
    }
}

int main() {
    int n = 10000;
    int *vetor = (int *)malloc(n * sizeof(int));

    clock_t inicio, fim;
    double tempo_execucao;
    long long total_comparacoes = 0; // Inicializa o contador
    long long total_trocas = 0;

    if (vetor == NULL) {
        printf("Erro de alocacao de memoria!\n");
        return 1;
    }

    // Preenchimento em ordem crescente
    preencherVetorCrescente(vetor, n);

    // Medicao de tempo
    inicio = clock();
    insertionSort(vetor, n, &total_comparacoes, &total_trocas); // Passa o endereco do contador
    fim = clock();

    tempo_execucao = ((float)(fim - inicio)) / CLOCKS_PER_SEC;

    printf("Insertion Sort ordenou de forma crescente %d elementos.\n", n);
    printf("Total de comparacoes: %lld\n", total_comparacoes);
    printf("Total de movimentacoes (trocas): %lld\n", total_trocas);
    printf("Tempo de execucao: %.200f segundos\n", tempo_execucao);

    free(vetor);
    return 0;
}
