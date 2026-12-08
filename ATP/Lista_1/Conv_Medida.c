#include <stdio.h>

int main()
{
    float vlr, cm;

    printf("Digite o valor em metros: ");
    scanf("%f", &vlr);

    cm = vlr * 100;

    printf("Valor em centimetros: %.2f\n", cm);

    return 0;
}