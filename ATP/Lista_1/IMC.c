#include <stdio.h>

int main()
{
    float peso, altura, imc;

    printf("Digite o peso em quilogramas: ");
    scanf("%f", &peso);

    printf("Digite a altura em metros: ");
    scanf("%f", &altura);

    imc = peso / (altura * altura);

    printf("Indice de Massa Corporal (IMC): %.2f\n", imc);

    return 0;
}