#include <stdio.h>

int main()
{
    char nomes[30][50];
    int idades[30], i, soma = 0;
    float media;

    printf("\n=== Cadastro de 30 pessoas ===\n");
    for (i = 0; i < 30; i++)
    {
        printf("\nPessoa %d\n", i + 1);
        printf("Nome: ");
        scanf(" %49[^\n]", nomes[i]);

        printf("Idade: ");
        scanf("%d", &idades[i]);

        soma += idades[i];
    }

    media = (float)soma / 30;
    printf("\nMedia das idades: %.2f anos\n", media);

    printf("\n=== Pessoas com idade acima da media ===\n");
    for (i = 0; i < 30; i++)
    {
        if (idades[i] > media)
        {
            printf("%s (%d anos)\n", nomes[i], idades[i]);
        }
    }

    return 0;
}
