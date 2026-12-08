#include <stdio.h>

int main()
{
    int num, compare, par = 0, impar = 0;
    int Mpar, Mimpar;
    int contpar = 0, contimpar = 0;
    float mediaP, mediaI;

    for (int i = 0; i >= 0; i++)
    {
        printf("\nDigite um numero (Para finalizar, digite um numero negativo): ");
        scanf("%d", &num);

        if (num < 0)
        {
            printf("\nFinalizando entrada de dados.\n");
            break;
        }
        else
        {
            compare = num % 2;

            if (compare == 0)
            {
                par += num;
                contpar++;

                if (contpar == 1 || num > Mpar)
                {
                    Mpar = num;
                }
            }
            else
            {
                impar += num;
                contimpar++;

                if (contimpar == 1 || num < Mimpar)
                {
                    Mimpar = num;
                }
            }
        }
    }

    if (contpar > 0)
    {
        mediaP = (float)par / contpar;

        printf("\nMedia dos pares: %.2f\n", mediaP);
        printf("Maior par digitado: %d\n", Mpar);
    }
    else
    {
        printf("\nNenhum numero par foi digitado.\n");
    }

    if (contimpar > 0)
    {
        mediaI = (float)impar / contimpar;

        printf("\nMedia dos impares: %.2f\n", mediaI);
        printf("Menor impar digitado: %d\n", Mimpar);
    }
    else
    {
        printf("\nNenhum numero impar foi digitado.\n");
    }

    return 0;
}