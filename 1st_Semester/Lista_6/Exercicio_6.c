#include <stdio.h>
#include <string.h>

int main()
{
    char nome;
    int i, tam;

    printf("Digite seu nome: ");
    scanf(" %99[^\n]", nome);

    tam = strlen(nome);

    printf("\n");
    for(i = 0; i < tam; i++)
    {printf("%c\n", nome);}

    return 0;
}
