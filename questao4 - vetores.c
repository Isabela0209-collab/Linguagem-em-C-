#include <stdio.h>

int main() {
    int i, soma = 0;
    int vetor[10];
    int pares = 0, impares = 0; 

    for (i = 0; i < 10; i++) {
        printf("Digite um numero:");
        scanf("%d", &vetor[i]);
        if (vetor[i] % 2 == 0) {
            pares++;
        } else {
            impares++;
        }
    }
    printf("Quantidade de pares: %d\n", pares);
    printf("Quantidade de impares: %d\n", impares);
    return 0;
}



