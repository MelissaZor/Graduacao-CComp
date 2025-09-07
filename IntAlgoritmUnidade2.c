#include <stdio.h>

#define TAXA 0.05  // 5% ao ano

int main() {
    // Variáveis para investimento
    float valorInicial, valorFinal;
    int anos;

    // Solicitar entrada do usuário
    printf("Digite o valor inicial do investimento: ");
    scanf("%f", &valorInicial);

    printf("Digite o numero de anos: ");
    scanf("%d", &anos);

    // Calcular valor final com juros simples
    valorFinal = valorInicial * (1 + (TAXA * anos));

    // Exibir resultado
    printf("\nValor final do investimento apos %d anos: %.2f\n\n", anos, valorFinal);

    // Vetor e matriz
    int vetor[3] = {10, 20, 30};
    int matriz[2][2] = {{1, 2}, {3, 4}};

    // Ponteiro para modificar o primeiro elemento do vetor
    int *p = vetor;
    *p = 99;  // altera vetor[0]

    // Exibir valores e endereços do vetor
    printf("Vetor:\n");
    for (int i = 0; i < 3; i++) {
        printf("vetor[%d] = %d | Endereco: %p\n", i, vetor[i], (void*)&vetor[i]);
    }

    // Exibir valores e endereços da matriz
    printf("\nMatriz 2x2:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("matriz[%d][%d] = %d | Endereco: %p\n", i, j, matriz[i][j], (void*)&matriz[i][j]);
        }
    }

    return 0;
}
