#include <stdio.h>

int main()
{
    char nomes[200][50];
    char sexo[200];
    int i;

    printf("\n=== Cadastro de 200 pessoas ===\n");
    for (i = 0; i < 200; i++)
    {
        printf("\nPessoa %d\n", i + 1);
        printf("Nome: ");
        scanf(" %49[^\n]", nomes[i]);

        printf("Sexo (M/F): ");
        scanf(" %c", &sexo[i]);
    }

    printf("\n=== Lista de Mulheres ===\n");
    for (i = 0; i < 200; i++)
    {
        if (sexo[i] == 'F' || sexo[i] == 'f')
        {
            printf("%s\n", nomes[i]);
        }
    }

    printf("\n=== Lista de Homens ===\n");
    for (i = 0; i < 200; i++)
    {
        if (sexo[i] == 'M' || sexo[i] == 'm')
        {
            printf("%s\n", nomes[i]);
        }
    }

    return 0;
}
