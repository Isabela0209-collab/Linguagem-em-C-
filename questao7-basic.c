#include <stdio.h>
#include <math.h>

int main()
{
    char nome1[100];
    double paga, valor, horas;
    printf("Qual o nome do funcionario? ");
    scanf("%s", nome1);
    printf("Qual o valor da hora trabalhada? ");
    scanf("%lf", &valor);
    printf("Quantas horas foram trabalhadas? ");
    scanf("%lf", &horas);
    paga = valor * horas;
    printf("O funcionario %s deve receber: %.2f\n", nome1, paga);
    return 0;
}