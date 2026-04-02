#include <stdio.h>

// Resolve Exercícios 3, 4, 9, 12, 14, 17, 22, 28
int busca_binaria(int v[], int n, int alvo) {
    int ini = 0, fim = n - 1, passos = 0;
    while(ini <= fim) {
        passos++;
        int meio = (ini + fim) / 2;
        // Print de debug (Ex 22 e 28)
        printf("Passo %d: ini=%d, meio=%d, fim=%d\n", passos, ini, meio, fim);
        
        if(v[meio] == alvo) {
            printf("Sucesso! Passos: %d\n", passos);
            return meio;
        }
        if(v[meio] < alvo) ini = meio + 1;
        else fim = meio - 1;
    }
    // Para o Ex 24: o valor de 'ini' aqui seria a posição de inserção
    printf("Nao encontrado apos %d passos.\n", passos);
    return -1;
}

int main() {
    int livros[] = {10, 23, 35, 47, 59, 62, 78, 91};
    printf("--- Teste Ex 3 ---\n");
    busca_binaria(livros, 8, 47);
    return 0;
}