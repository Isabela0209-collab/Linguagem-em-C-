#include <stdio.h>
#include <math.h>

int main()
{
    double baseA, area, alturaB;
    printf("Qual o valor da base A do triangulo?");
    scanf("%lf", &baseA);
    printf("Qual o valor da altura B do triangulo?");
    scanf("%lf", &alturaB);
    area = (baseA * alturaB) / 2;
    printf("A area do triangulo eh: %.2f\n", area);
    return 0;
}