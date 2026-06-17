#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Funcao para intercalar (merge) com contador
void merge(int arr[], int temp[], int l, int m, int r, long long *comparacoes, long long *trocas) {
    int i = l, j = m + 1, k = l;

    while (i <= m && j <= r) {
        (*comparacoes)++;

        if (arr[i] <= arr[j]) {
            temp[k] = arr[i];
            i++;
        } else {
            temp[k] = arr[j];
            j++;
        }
        (*trocas)++;
        k++;
    }

    while (i <= m) {
        temp[k++] = arr[i++];
        (*trocas)++;
    }

    while (j <= r) {
        temp[k++] = arr[j++];
        (*trocas)++;
    }

    for (i = l; i <= r; i++) {
        arr[i] = temp[i];
        (*trocas)++;
    }
}

// Merge Sort com contador
void mergeSort(int arr[], int temp[], int l, int r, long long *comparacoes, long long *trocas) {
    if (l < r) {
        int m = (l + r) / 2;

        mergeSort(arr, temp, l, m, comparacoes, trocas);
        mergeSort(arr, temp, m + 1, r, comparacoes, trocas);
        merge(arr, temp, l, m, r, comparacoes, trocas);
    }
}

// Preenchimento CRESCENTE
void preencherVetorCrescente(int arr[], int n) {
    int i;

    for (i = 0; i < n; i++) {
        arr[i] = i;
    }
}

int main() {
    int n = 10000;
    int *vetor = (int *)malloc(n * sizeof(int));
    int *temp = (int *)malloc(n * sizeof(int));

    clock_t inicio, fim;
    float tempo_execucao;
    long long total_comparacoes = 0;
    long long total_trocas = 0; //
    
    if (vetor == NULL || temp == NULL) {
        printf("Erro de alocacao de memoria!\n");
        return 1;
    }

    // Preenchimento crescente
    preencherVetorCrescente(vetor, n);

    // Medicao de tempo
    inicio = clock();
    mergeSort(vetor, temp, 0, n - 1, &total_comparacoes, &total_trocas);
    fim = clock();

    tempo_execucao = ((float)(fim - inicio)) / CLOCKS_PER_SEC;

    printf("Merge Sort (Crescente) - %d elementos\n", n);
    printf("Total de comparacoes: %lld\n", total_comparacoes);
    printf("Total de movimentacoes (trocas): %lld\n", total_trocas);
    printf("Tempo de execucao: %f segundos\n", tempo_execucao);

    free(vetor);
    free(temp);

    return 0;
}
