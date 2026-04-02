#include <stdio.h>
#include <string.h>

// Resolve Exercícios 1, 2, 11, 21, 25
void busca_simples(int arr[], int tam, int alvo) {
    int comparacoes = 0;
    for(int i = 0; i < tam; i++) {
        comparacoes++;
        if(arr[i] == alvo) {
            printf("Achou %d na posicao %d. Comparacoes: %d\n", alvo, i, comparacoes);
            return;
        }
    }
    printf("Valor nao encontrado. Total de comparacoes: %d\n", comparacoes);
}

// Resolve Exercícios 16 e 23 (Ocorrências múltiplas)
void contar_ocorrencias(int arr[], int tam, int alvo) {
    int total = 0;
    for(int i = 0; i < tam; i++) {
        if(arr[i] == alvo) {
            printf("Ocorrencia no indice: %d\n", i);
            total++;
        }
    }
    printf("Total de vezes que o valor %d apareceu: %d\n", alvo, total);
}

int main() {
    int dados[] = {512, 102, 678, 205, 789, 317, 404};
    printf("--- Teste Ex 1 ---\n");
    busca_simples(dados, 7, 205);
    return 0;
}