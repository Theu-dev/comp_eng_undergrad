//Criar um programa que possa armazenar em uma matriz as alturas de dez atletas de cinco delegações que
//participarão dos jogos de verão. Imprimir a maior altura de cada delegação.

#include <stdio.h>

#define DELEGACOES 5
#define ATLETAS 10

int main()
{
    float alturas[DELEGACOES][ATLETAS], maior1 = 0, maior2 = 0, maior3 = 0, maior4 = 0, maior5 = 0;

    printf("\n");

    for(int i = 0; i < DELEGACOES; i++)
    {
        printf("Delegacao %d = ", i + 1);

        for(int j = 0; j < ATLETAS; j++)
        {
            scanf("%f", &alturas[i][j]);

            if(i == 0 && maior1 < alturas[i][j])
            {maior1 = alturas[i][j];}

            if(i == 1 && maior2 < alturas[i][j])
            {maior2 = alturas[i][j];}

            if(i == 2 && maior3 < alturas[i][j])
            {maior3 = alturas[i][j];}

            if(i == 3 && maior4 < alturas[i][j])
            {maior4 = alturas[i][j];}

            if(i == 4 && maior5 < alturas[i][j])
            {maior5 = alturas[i][j];}
        }
    }

    printf("\nMatriz\n\n");

    for(int i = 0; i < DELEGACOES; i++)
    {
        for(int j = 0; j < ATLETAS; j++)
        {printf("%.2f ",alturas[i][j]);}

        printf("\n");
    }

    printf("\nMaior altura da delegacao 1: %.2f\n", maior1);
    printf("Maior altura da delegacao 2: %.2f\n", maior2);
    printf("Maior altura da delegacao 3: %.2f\n", maior3);
    printf("Maior altura da delegacao 4: %.2f\n", maior4);
    printf("Maior altura da delegacao 5: %.2f\n", maior5);

    return 0;
}