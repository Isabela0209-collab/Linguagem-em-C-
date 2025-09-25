#include <stdio.h>
#include <math.h>

int main() {
    char escala;
    float temp, convertida;

    printf("Digite a escala de origem (C ou F): ");
    scanf(" %c", &escala);

    printf("Digite a temperatura: ");
    scanf("%f", &temp);

    if (escala == 'C' || escala == 'c') {
        convertida = (temp * 9.0 / 5.0) + 32.0;
        printf("Temperatura em Fahrenheit: %.2f\n", convertida);
    }
    else if (escala == 'F' || escala == 'f') {
        convertida = (5.0 * (temp - 32.0)) / 9.0;
        printf("Temperatura em Celsius: %.2f\n", convertida);
    }
    else {
        printf("Escala invalida.\n");
    }

    return 0;
}