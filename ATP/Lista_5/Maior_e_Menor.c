
#include <stdio.h>

int main()
{
    int num, maior, menor;

    for (int i = 1; i <= 40; i++)
    {
        printf("Digite o %d numero: ", i);
        scanf("%d", &num);

        if (i == 1)
        {
            maior = num;
            menor = num;
        }
        else
        {
            if (num > maior)
            {maior = num;}

            if (num < menor)
            {menor = num;}
        }
    }

    printf("\nMaior numero digitado: %d\n", maior);
    printf("Menor numero digitado: %d\n", menor);

    return 0;
}
