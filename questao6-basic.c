#include <stdio.h>
#include <math.h>

int main()
{
    double raio, area;
    printf("Digite o valor do raio: ");
    scanf("%lf", &raio);
    area = M_PI * raio * raio;
    printf("A area do circulo eh: %.2f\n", area);
    return 0;
}