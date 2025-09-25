#include <stdio.h>
int main()
{
    int i, j, k, A[2][2];
    int soma_principal = 0, soma_secundaria = 0;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("Digite os numeros da matriz [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &A[i][j]);
            if (i == j)
            {
                soma_principal += A[i][j];
            }
            if (i + j == 1)
            {
                soma_secundaria += A[i][j];
            }
        }
    }
    printf("Soma da diagonal principal: %d\n", soma_principal);
    printf("Soma da diagonal secundaria: %d\n", soma_secundaria);
    return 0;
}