#include <stdio.h>

void ordenar_e_mostrar(int v[], int n) {
    int i, j, aux;
    // Algoritmo Bubble Sort
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (v[j] > v[j+1]) {
                aux = v[j];
                v[j] = v[j+1];
                v[j+1] = aux;
            }
        }
    }
    printf("Vetor ordenado com sucesso: ");
    for (i = 0; i < n; i++) printf("%d ", v[i]);
    printf("\n");
}

int main() {
    int dados[] = {45, 12, 78, 3, 56, 89, 23, 67};
    printf("--- Executando Exercício 5 ---\n");
    ordenar_e_mostrar(dados, 8);
    return 0;
}