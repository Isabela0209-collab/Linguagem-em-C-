#include <stdio.h>

int main() {
    int i, n, soma;
    int vetor[15];
    for (i = 0; i < 15; i++) {
        printf("Digite um numero:");
        scanf("%d", &vetor[i]);
    }
    printf("O menor numero digitado foi: %d\n", vetor[0]);
    for (i = 1; i < 15; i++) {
        if (vetor[i] > vetor[0]) {
            vetor[0] = vetor[i];
        }
    }
    printf("O maior numero digitado foi: %d\n", vetor[0]);
    for (i = 1; i < 15; i++) {
        if (vetor[i] < vetor[0]) {
            vetor[0] = vetor[i];
        }
    }
    return 0;
}
