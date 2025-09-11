#include <stdio.h>



#define TAXA_JUROS 0.05  // 5% ao ano

int main() {
    
    double valor_inicial, valor_final;
    int anos;

    
    printf("Digite o valor inicial do investimento: ");
    scanf("%f", &valor_inicial);

    printf("Digite o número de anos: ");
    scanf("%d", &anos);

    
    valor_final = valor_inicial * (1 + TAXA_JUROS * anos);

    
    printf("Valor final do investimento após %d anos: %.2f\n\n", anos, valor_final);

   
    int vetor[3] = {10, 20, 30};
    int matriz[2][2] = {{1, 2}, {3, 4}};

    
    int *ptr_vetor = vetor;
   
    *ptr_vetor = 10;

    
    printf("Valores do vetor:\n");
    for(int i = 0; i < 3; i++) {
        printf("vetor[%d] = %d, endereço = %p\n", i, vetor[i], (void*)&vetor[i]);
    }

    printf("\nValores da matriz:\n");
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            printf("matriz[%d][%d] = %d, endereço = %p\n", i, j, matriz[i][j], (void*)&matriz[i][j]);
        }
    }

    return 0;
}