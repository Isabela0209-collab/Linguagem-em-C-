#include <stdio.h>
#include <math.h>

int main()
{
    double ladoA, area;
    printf("Qual o valor do lado A do quadrado?");
    scanf("%lf", &ladoA);
    area = ladoA * ladoA;
    printf("A area do quadrado eh: %.2f\n", area);
    return 0;
}