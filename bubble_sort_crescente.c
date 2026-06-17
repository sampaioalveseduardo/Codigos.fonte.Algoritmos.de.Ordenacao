#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void bubbleSortCrescente(int arr[], int n) {
    int i, j, temp;
    long long trocas = 0;
    long long comparacoes = 0;

    // Início da medição de tempo
    clock_t inicio = clock();

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            comparacoes++;
            // Alterado para '>' para garantir a ordem crescente
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                trocas++;
            }
        }
    }

    clock_t fim = clock();

    double tempo_gasto = ((double)(fim - inicio)) / CLOCKS_PER_SEC;

    printf("\n--- Estatisticas (Ordem Crescente) ---\n");
    printf("Comparacoes realizadas: %lld\n", comparacoes);
    printf("Trocas realizadas: %lld\n", trocas);
    printf("Tempo de execucao: %f segundos\n", tempo_gasto);
}

int main() {
    int i;
    int n = 10000;

    int *arr = (int *)malloc(n * sizeof(int));

    // Gerando números aleatórios
    for (i = 0; i < n; i++) {
    arr[i] = i + 1;
    }

    printf("Ordenando %d elementos...\n", n);
    bubbleSortCrescente(arr, n);

    // Exibição dos primeiros resultados
    printf("\nPrimeiros 10 elementos ordenados:\n");

    for (i = 0; i < (n < 10 ? n : 10); i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");

    free(arr);
    return 0;
}
