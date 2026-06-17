#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Quick Sort Pivô Aleatório (Decrescente ou Inversa)

#define TAM 1000
#define MOSTRAR 100

long long comparacoes = 0;
long long trocas = 0;

void troca(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    trocas++;
}

void imprimirParcial(int arr[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int particiona(int arr[], int inicio, int fim) {
    int indiceAleatorio = inicio + rand() % (fim - inicio + 1);
    troca(&arr[indiceAleatorio], &arr[fim]);

    int pivo = arr[fim];
    int i = inicio - 1;

    for (int j = inicio; j < fim; j++) {
        comparacoes++;
        if (arr[j] <= pivo) {
            i++;
            troca(&arr[i], &arr[j]);
        }
    }

    troca(&arr[i + 1], &arr[fim]);
    return i + 1;
}

void quickSort(int arr[], int inicio, int fim) {
    if (inicio < fim) {
        int pi = particiona(arr, inicio, fim);
       
        quickSort(arr, inicio, pi - 1);
        quickSort(arr, pi + 1, fim);
    }
}

int main() {
    int *arr = (int *) malloc(TAM * sizeof(int));

    if (arr == NULL) {
        printf("Erro de memoria!\n");
        return 1;
    }

    srand(time(NULL));

    int i;
    for (i = 0; i < TAM; i++) {
        arr[i] = TAM - i;
    }

    printf("Vetor Antes da Ordenacao:\n");
    imprimirParcial(arr, MOSTRAR);

    clock_t inicio = clock();

    quickSort(arr, 0, TAM - 1);

    clock_t fim = clock();

    printf("\nVetor Depois da Ordenacao:\n");
    imprimirParcial(arr, MOSTRAR);

    double tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

    printf("\nTempo de ordenacao: %f segundos\n", tempo);
    printf("Numero de comparacoes: %lld\n", comparacoes);
    printf("Trocas: %lld\n", trocas);

    free(arr);

    return 0;
}

