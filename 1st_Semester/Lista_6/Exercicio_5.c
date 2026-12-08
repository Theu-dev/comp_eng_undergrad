#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100];
    int tam1, tam2;

    printf("Digite a primeira string: ");
    scanf(" %99[^\n]", str1);

    printf("Digite a segunda string: ");
    scanf(" %99[^\n]", str2);

    tam1 = strlen(str1);
    tam2 = strlen(str2);

    printf("\nString 1: \"%s\" - Comprimento: %d caracteres\n", str1, tam1);
    printf("String 2: \"%s\" - Comprimento: %d caracteres\n", str2, tam2);

    if(tam1 == tam2)
    {printf("Comprimento: As duas strings possuem o mesmo comprimento.\n");}
    else
    {printf("Comprimento: As duas strings possuem comprimentos diferentes.\n");}

    if(strcmp(str1, str2) == 0)
    {printf("Conteúdo: As duas strings são iguais no conteúdo.\n");}
    else
    {printf("Conteúdo: As duas strings são diferentes no conteúdo.\n");}

    return 0;
}
