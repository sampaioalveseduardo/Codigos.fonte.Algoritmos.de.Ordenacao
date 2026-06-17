#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void bubbleSortDescrescente(int arr[], int n) {
    int i, j, temp;
    long long trocas = 0;
    long long comparacoes = 0;

    // Marca o tempo de início
    clock_t inicio = clock();

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            comparacoes++;
            // Condição para ordem decrescente
            if (arr[j] < arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                trocas++;
            }
        }
    }

    // Marca o tempo de fim
    clock_t fim = clock();

    // Calcula o tempo decorrido em segundos
    double tempo_gasto = ((double)(fim - inicio)) / CLOCKS_PER_SEC;

    printf("\n--- Resultados ---\n");
    printf("Comparacoes realizadas: %lld\n", comparacoes);
    printf("Numero total de trocas: %lld\n", trocas);
    printf("Tempo de execucao: %f segundos\n", tempo_gasto);
}

int main() {
    int i;
    int n = 10000;

    int *arr = (int *)malloc(n * sizeof(int));

    // Preenchendo o array com valores aleatórios para teste
    srand(time(NULL));

    for (i = 0; i < n; i++) {
        arr[i] = i + 1;
    }

    printf("\nOrdenando...");
    bubbleSortDescrescente(arr, n);

    // Exibe os primeiros 10 elementos para conferir
    printf("\nPrimeiros 10 elementos (Ordenados): \n");

    for (i = 0; i < (n < 10 ? n : 10); i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");

    free(arr);
    return 0;
}
