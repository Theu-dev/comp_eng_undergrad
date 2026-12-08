#include <stdio.h>

int main()
{
    int ano;

    printf("Digite um ano(em 4 digitos): ");
    scanf("%d", &ano);

    if (ano % 4 == 0 && ano % 100 != 0 || ano % 400 == 0)
    {
        printf("O ano %d é bissexto.", ano);
    }
    else
    {
        printf("O ano %d não é bissexto, ou talvez tenha mais ou menos de 4 digitos.", ano);
    }

    return 0;
}