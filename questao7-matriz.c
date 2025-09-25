#include <stdio.h>
int main()
{
    int i, j, A[2][2];
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++) {
            printf("Digite os elementos da matriz [%d][%d]: ", i+1, j+1);
            scanf("%d", &A[i][j]);
        }
    }
    printf("Matriz completa:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }

    return 0;
}