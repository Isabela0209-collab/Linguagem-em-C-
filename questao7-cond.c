#include <stdio.h>
#include <math.h>

int main() {
    float d1, d2, d3, maior;

    printf("Digite as 3 distancias dos lancamentos: ");
    scanf("%f %f %f", &d1, &d2, &d3);

    maior = d1;
    if (d2 > maior) {
        maior = d2;
    }
    if (d3 > maior) {
        maior = d3;
    }

    printf("A maior distancia foi: %.2f\n", maior);
    return 0;
}