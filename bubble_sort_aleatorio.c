#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void bubbleShuffle(int arr[], int n) {
    int i, j, temp;
    long long trocas = 0;
    long long comparacoes = 0;

    // Inicia a contagem de tempo
    clock_t inicio = clock();

    // Semente para o gerador de números aleatórios
    srand(time(NULL));

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            comparacoes++;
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

    printf("\n--- Estatisticas (Embaralhamento Estilo Bubble) ---\n");
    printf("Comparacoes realizadas: %lld\n", comparacoes);
    printf("Trocas aleatorias realizadas: %lld\n", trocas);
    printf("Tempo gasto: %f segundos\n", tempo_gasto);
}

int main() {
    int i;
    int n = 10000;

    int *arr = (int *)malloc(n * sizeof(int));

    srand(time(NULL));

    for (i = 0; i < n; i++) arr[i] = rand() % n;

    printf("Embaralhando elementos...\n");
    bubbleShuffle(arr, n);

    printf("\nResultado do array (primeiros 15 itens):\n");

    for (i = 0; i < (n < 15 ? n : 15); i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");

    free(arr);
    return 0;
}

