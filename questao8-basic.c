#include <stdio.h>
#include <math.h>

int main()
{
    double distancia, combustivel, medio;
    printf("Qual foi a distancia percorrida?");
    scanf("%lf", &distancia);
    printf("Qual o valor do combustivel?");
    scanf("%lf", &combustivel);
    medio = distancia / combustivel;
    printf("O consumo medio foi: %.2f\n", medio);
    return 0;
}