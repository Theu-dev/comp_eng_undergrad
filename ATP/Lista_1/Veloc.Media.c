#include <stdio.h>

int main()
{
    float So, V, T, S;

    printf("Digite o espaco inicial (So): ");
    scanf("%f", &So);

    printf("Digite a velocidade (V): ");
    scanf("%f", &V);

    printf("Digite o tempo (T): ");
    scanf("%f", &T);
                
    S = So + V * T;

    printf("Espaco percorrido (S): %.2f\n", S);

    return 0;
}