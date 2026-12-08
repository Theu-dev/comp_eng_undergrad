#include <stdio.h>

int main()
{
    float A, B, auxiliar;

    printf("Digite o valor de A: ");
    scanf("%f", &A);

    printf("Digite o valor de B: ");
    scanf("%f", &B);

    auxiliar = A;
    A = B;
    B = auxiliar;

    printf("Valores trocados:\n");
    printf("A = %.2f\n", A);
    printf("B = %.2f\n", B);

    return 0;
}