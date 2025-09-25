#include <stdio.h>

int main()
{
    double baseA, area, alturaB, baseC;
    printf("Qual o valor da base maior?");
    scanf("%lf", &baseA);
    printf("Qual o valor da base menor?");
    scanf("%lf", &baseC);
    printf("Qual o valor da altura?");
    scanf("%lf", &alturaB);
    area = (baseA + baseC) * alturaB / 2;
    printf("A area do trapezio eh: %.2f\n", area);
    return 0;
}