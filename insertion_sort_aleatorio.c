#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Funcao para implementar o Insertion Sort com contador de comparacoes
void insertionSort(int arr[], int n, long long *comparacoes, long long *trocas) {
    int i, key, j;

    for (i = 1; i < n; i++) {
        key = arr[i]; // Elemento atual a ser inserido
        j = i - 1;

        // Move os elementos de arr[0..i-1] que sao maiores que a chave
        // Nota: Incrementamos o contador para cada teste da condicao do while
        while (j >= 0) {
            (*comparacoes)++; // Conta a comparacao arr[j] > key

            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                (*trocas)++;
                j = j - 1;
            } else {
                break; // Sai do laço se a chave não for menor
            }
        }

        arr[j + 1] = key;
    }
}

// Funcao para preencher o vetor com valores ALEATORIOS
void preencherVetorAleatorios(int arr[], int n) {
    int i;

    for (i = 0; i < n; i++) {
        arr[i] = rand() % 10000; // Numeros entre 0 e 9999
    }
}

int main() {
    int n = 10000; // Tamanho do vetor
    int *vetor = (int *)malloc(n * sizeof(int));

    clock_t inicio, fim;
    double tempo_execucao;
    long long comparacoes = 0; // Variavel para armazenar o total de comparacoes
    long long trocas = 0;

    if (vetor == NULL) {
        printf("Erro de alocacao de memoria!\n");
        return 1;
    }

    srand(time(NULL));
    preencherVetorAleatorios(vetor, n);

    inicio = clock();
    insertionSort(vetor, n, &comparacoes, &trocas);
    fim = clock();

    tempo_execucao = ((float)(fim - inicio)) / CLOCKS_PER_SEC;

    printf("### Caso Medio: Ordem Aleatoria ###\n");
    printf("Elementos ordenados: %d\n", n);
    printf("Total de comparacoes: %lld\n", comparacoes);
    printf("Total de movimentacoes (trocas): %lld\n", trocas);
    printf("Tempo de execucao: %f segundos\n", tempo_execucao);

    free(vetor);
    return 0;
}