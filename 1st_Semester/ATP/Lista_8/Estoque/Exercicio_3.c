//Faça um programa para criar uma matriz de dimensões 4x4 do tipo char. Inicialize todas as posições da matriz
//com a letra x. Em seguida dois caracteres y deverão ser inseridos na matriz em posições aleatórias sem que
//o usuário saiba onde. Crie uma repetição para permitir ao usuário entrar com coordenadas da matriz visando
//acertar em quais posições da matriz foram colocados os caracteres y. Quando um y for localizado informe ao
//usuário que ele acertou. Ao final informe o número de tentativas que foram necessárias para descobrir as posições
//dos caracteres y

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define LINHA 4
#define COLUNA 4
#define INI 'x'
#define ALE 'y'

int main()
{
    srand(time(NULL));

    char matriz[LINHA][COLUNA], matrizc[LINHA][COLUNA];
    int linha, coluna,l,c,acertos = 0, cont = 0;

    for(int i = 0; i < LINHA; i++)
    {
        for(int j = 0; j < COLUNA; j++)
        {
            matriz[i][j] = INI;
            matrizc[i][j] = INI;
        }
    }

    printf("\nMatriz inicializada com 'x':\n\n");

    for(int i = 0; i < LINHA; i++)
    {
        for(int j = 0; j < COLUNA; j++)
        {printf("%c ",matriz[i][j]);}

        printf("\n");
    }

    for(int i = 0; i < 2; i++)
    {
        linha = rand() % 4;
        coluna = rand() % 4;

        matriz[linha][coluna] = ALE;
    }

    for(int i = 0; i < 2;i++)
    {
        switch(i)
        {
            case 0:
            printf("\nEscolha a primeira posicao do y na matriz(Primeiro a posicao em linha depois em coluna):\n\n");
            printf("Em que linha o y esta? ");
            scanf("%d", &l);
            printf("Em que coluna o y esta? ");
            scanf("%d", &c);

            l = l - 1;
            c = c - 1;

            matrizc[l][c] = ALE;

            if(matriz[l][c] == ALE)
            {
                printf("Acertou na posicao [%d]x[%d]\n", l + 1, c + 1);
                acertos++;
            } else
            {printf("\nErrou!\n");}

            break;

            case 1:
            printf("\nEscolha a segunda posicao do y na matriz(Primeiro a posicao em linha depois em coluna):\n\n");
            printf("Em que linha o y esta? ");
            scanf("%d", &l);
            printf("Em que coluna o y esta? ");
            scanf("%d", &c);

            l = l - 1;
            c = c - 1;

            matrizc[l][c] = ALE;

            if(matriz[l][c] == ALE)
            {
                printf("Acertou na posicao [%d]x[%d]\n", l + 1, c + 1);
                acertos++;
            } else
            {printf("\nErrou!\n");}

            break;

            default:
            break;
        }
    }

    printf("\nConferencia:\n");


    for(int i = 0; i < LINHA; i++)
    {
        for(int j = 0; j < COLUNA; j++)
        {printf("%c ",matriz[i][j]);}

        printf("\n");
    }

    printf("\n");

    for(int i = 0; i < LINHA; i++)
    {
        for(int j = 0; j < COLUNA; j++)
        {printf("%c ",matrizc[i][j]);}

        printf("\n");
    }

    if(acertos == 2)
    {printf("\nAcerto Completo - Parabens voce acertou os dois y's da matriz!\n");}
    else
    {
        if(acertos == 1)
        {printf("\nAcerto Parcial - Voce acertou apenas um y da matriz");}
        else
        {printf("\nMatriz Diferente - Voce nao acertou nenhum y da matriz\n");}
    }

    return 0;
}