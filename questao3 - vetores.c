#include <stdio.h>

int main() {
    int i, soma = 0;
    int vetor[8];
    for (i = 0; i < 8; i++) {
        printf("Digite um numero:");
        scanf("%d", &vetor[i]);
        soma = soma + vetor[i];}
    printf("A media desses 8 numeros e: %d\n", soma/8);
    return 0;

}


