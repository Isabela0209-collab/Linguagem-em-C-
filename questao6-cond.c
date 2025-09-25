#include <stdio.h>
#include <math.h>

int main() {
    double glicose;

    printf("Digite a quantidade de glicose no sangue (mg/dl): ");
    scanf("%lf", &glicose);

    if (glicose <= 100) {
        printf("Classificacao: Normal\n");
    }
    else if (glicose > 100 && glicose <= 140) {
        printf("Classificacao: Elevado\n");
    }
    else {
        printf("Classificacao: Diabetes\n");
    }

    return 0;
}