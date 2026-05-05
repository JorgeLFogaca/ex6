#include <stdio.h>

// Função merge (intercala dois subvetores)
void merge(int v[], int inicio, int meio, int fim) {
    int i = inicio;
    int j = meio + 1;
    int k = 0;

    int temp[100]; // vetor auxiliar (suficiente para 8 elementos)

    while (i <= meio && j <= fim) {
        if (v[i] < v[j]) {
            temp[k++] = v[i++];
        } else {
            temp[k++] = v[j++];
        }
    }

    while (i <= meio) {
        temp[k++] = v[i++];
    }

    while (j <= fim) {
        temp[k++] = v[j++];
    }

    // Copia de volta
    for (i = inicio, k = 0; i <= fim; i++, k++) {
        v[i] = temp[k];
    }
}

// Função recursiva do Merge Sort
void mergeSort(int v[], int inicio, int fim) {
    printf("Dividindo...\n");

    if (inicio < fim) {
        int meio = (inicio + fim) / 2;

        mergeSort(v, inicio, meio);
        mergeSort(v, meio + 1, fim);

        merge(v, inicio, meio, fim);
    }
}

// Impressão
void imprimir(int v[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
}

int main() {
    int vetor[8] = {44, 21, 98, 12, 55, 73, 31, 8};

    printf("Vetor original:\n");
    imprimir(vetor, 8);

    mergeSort(vetor, 0, 7);

    printf("\nVetor ordenado:\n");
    imprimir(vetor, 8);

    return 0;
}
