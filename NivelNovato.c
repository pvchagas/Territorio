// Inclusão das bibliotecas padrão
#include <stdio.h>
#include <string.h>

// Definição da constante para o número de territórios
#define TOTAL_TERRITORIOS 5

// Definição da estrutura Territorio
typedef struct {
    char nome[30];    // Nome do território
    char cor[10];     // Cor do exército do território
    int tropas;       // Quantidade de tropas no território
} Territorio;

int main() {
    // Declaração de um vetor de estruturas para armazenar os 5 territórios
    Territorio territorios[TOTAL_TERRITORIOS];
    printf("=== Cadastro de Territórios ===\n\n");

    // Laço para entrada dos dados de cada território
    for (int i = 0; i < TOTAL_TERRITORIOS; i++) {
        printf("Território %d:\n", i + 1);

        printf("Digite o nome do território: ");
        scanf(" %[^\n]", territorios[i].nome); 

        printf("Digite a cor do exército: ");
        scanf(" %s", territorios[i].cor); 

        printf("Digite a quantidade de tropas: ");
        scanf("%d", &territorios[i].tropas);

        printf("\n"); 
    }

    // Exibição dos dados após o cadastro
    printf("=== Dados dos Territórios Cadastrados ===\n\n");

    for (int i = 0; i < TOTAL_TERRITORIOS; i++) {
        printf("Território %d:\n", i + 1);
        printf("Nome: %s\n", territorios[i].nome);
        printf("Cor do Exército: %s\n", territorios[i].cor);
        printf("Quantidade de Tropas: %d\n", territorios[i].tropas);
        printf("---------------------------\n");
    }

    return 0; 
}
