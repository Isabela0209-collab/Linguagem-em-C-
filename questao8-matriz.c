#include <stdio.h>
int main()
{
    int i, j, matriz[4][4], numero, contador = 0;

    // Leitura da matriz
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("Digite o elemento [%d][%d]: ", i+1, j+1);
            scanf("%d", &matriz[i][j]);
        }
    }
    printf("Digite o número a ser buscado: ");
    scanf("%d", &numero);

    // Contagem de ocorrências
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (matriz[i][j] == numero) {
                contador++;
            }
        }
    }

    printf("O número %d aparece %d vezes na matriz.\n", numero, contador);

    return 0;
}