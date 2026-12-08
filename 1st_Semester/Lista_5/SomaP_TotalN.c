#include <stdio.h>

int main()
{

    int num, i, soma = 0;

    printf("\nDigite apenas numeros inteiros positivos, digite qualquer numero negativo para encerrar: \n ");

    for(i = 0; i >= 0; i++)
    {
        printf("%d -> ", i + 1);
        scanf("%d", &num);

        if(num >= 0)
        { soma += 1; }
        else
        {
            printf("\nInsercao de numeros encerrados\n");
            break;;
        }
    }
    printf("\nA qunatidade total dos positivos digitados = %d\n", soma + 1);
}