#include <stdio.h>
#include <string.h>

int main()
{
    char nomec[50][50];
    int i;

    printf("\n");

    for (i = 0; i < 50; i++)
    {
        printf("Digite o %d nome: ", i + 1);
        fgets(nomec[i], sizeof(nomec[i]), stdin);

        nomec[i][strcspn(nomec[i], "\n")] = '\0';
    }

        for ( i = 49; i >= 0; i--)
    {
        printf("\n%d | %s", i + 1, nomec[i]);
    }

    printf("\n\n");

    return 0;
}