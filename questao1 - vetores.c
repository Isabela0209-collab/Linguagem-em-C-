   #include <stdio.h>

int main() {
    int i, n, soma;
    printf("Qual a quantidade de numeros da sequencia? ");
    scanf("%d", &n);
    int vetor [n];
    soma = 0;
    for (i = 0; i < n; i++) {
        printf("Digite um numero: ");
        scanf("%d", &vetor[i]);
        soma = soma + vetor[i];
    }

    printf("Elementos do vetor:\n");
    for (i = 0; i < n; i++) {
        printf("%d\n", vetor[i]);
    }
    printf("Soma dos elementos: %d\n", soma);

    return 0;
}

