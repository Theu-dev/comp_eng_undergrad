#include <stdio.h>
#include <string.h>

int main()
{
    char palavra1[50], palavra2[50];
    int tam1, tam2;

    printf("Digite a primeira palavra: ");
    scanf("%49s", palavra1);

    printf("Digite a segunda palavra: ");
    scanf("%49s", palavra2);

    tam1 = strlen(palavra1);
    tam2 = strlen(palavra2);

    if(tam1 < tam2)
    {printf("Menor palavra: %s\n", palavra1);}
    else
    {
        if(tam2 < tam1)
        {printf("Menor palavra: %s\n", palavra2);}
        else
        {printf("As duas palavras tem o mesmo tamanho.\n");}
    }

    return 0;
}
