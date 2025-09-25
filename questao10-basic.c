#include <stdio.h>

int main()
{
    double Thoras, Tsegundos, duracao;
    printf("Quantos segundos durou?");
    scanf("%lf", &Tsegundos);
    duracao = Tsegundos / 3600;
    printf("A duracao em horas eh: %.2f\n", duracao);
    return 0;
}