#include <stdio.h>
#include <time.h>

// ==========================
// Etapa 1: Recursiva Simples
// ==========================
int fibonacciSimples(int n) {
    if (n <= 1)
        return n;
    return fibonacciSimples(n - 1) + fibonacciSimples(n - 2);
}

// ==========================
// Etapa 2: Recursiva em Cauda
// ==========================
int fibonacciCaudaAux(int n, int a, int b) {
    if (n == 0)
        return a;
    return fibonacciCaudaAux(n - 1, b, a + b); // chamada em cauda
}

int fibonacciCauda(int n) {
    return fibonacciCaudaAux(n, 0, 1);
}

// ==========================
// Etapa 3: Comparando de Tempo
// ==========================
int main() {
    int valores[] = {10, 20, 30, 35, 40}; // valores para teste
    int tamanho = sizeof(valores) / sizeof(valores[0]);

    for (int i = 0; i < tamanho; i++) {
        int n = valores[i];
        clock_t inicio, fim;
        float tempo;

        printf("\n=== Comparação para n = %d ===\n", n);

        // Recursão Simples
        inicio = clock();
        int resultadoSimples = fibonacciSimples(n);
        fim = clock();
        tempo = (float)(fim - inicio) / CLOCKS_PER_SEC;
        printf("Recursão Simples: F(%d) = %lld | Tempo: %.6f s\n", 
               n, resultadoSimples, tempo);

        // Recursão em Cauda
        inicio = clock();
        long longintfim = clock();
        tempo = (float)(fim - inicio) / CLOCKS_PER_SEC;
        printf("Recursão em Cauda: F(%d) = %lld | Tempo: %.6f s\n", 
               n, resultadoCauda, tempo);
    }

    return 0;
}