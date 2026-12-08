#include <stdio.h>

int main()
{
    float Compr, Larg, Alt, Vol;

    printf("Digite o comprimento\n: ");
    scanf("%f", &Compr);

    printf("Digite a largura\n: ");
    scanf("%f", &Larg);

    printf("Digite a altura\n: ");
    scanf("%f", &Alt);

    Vol = Compr * Larg * Alt;

    printf("\nVolume da Caixa d'Agua: %.2f\n", Vol);

    return 0;
}