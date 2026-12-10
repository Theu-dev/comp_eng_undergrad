#include <stdio.h>

int main()
{
    int num[50], maior = 0, i, j, posicao = 0, repete = 0;

    printf("\n=== Digite uma sequencia de 50 inteiros ===\n");

    for (i = 0; i < 50; i++)
    {
        printf("%d - numero: ", i + 1);
        scanf("%d", &num[i]);

        if (i == 0 || num[i] > maior)
        {
            maior = num[i];
            posicao = i;
        }

        if (i == 49)
        {
            printf("\nMaior numero = %d | Posicao: %d\n", maior, posicao);

            for (j = 0; j < 50; j++)
            {
                if (num[j] == maior)
                {repete += 1;}
            }
        }
    }

    if (repete > 1)
    {
        printf("\n=== Todas as posicoes do maior numero ===\n");

        for (i = 0; i < 50; i++)
        {
            if (num[i] == maior)
            {printf("Maior numero = %d | Posicao: %d\n", maior, i);}
        }
    }

    return 0;
}
