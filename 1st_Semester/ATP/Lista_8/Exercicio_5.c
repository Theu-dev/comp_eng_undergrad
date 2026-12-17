//Criar um programa que entre com elementos para uma matriz tridimensional inteira com dimensoes 5 x 4 x 2.
//Imprima a matriz em dois passos: primeiro a profundidade 0 e depois a profundidade 1.

#include <stdio.h>

#define LINHA 5
#define COLUNA 4
#define PROF 2

int main()
{
    int matriz[LINHA][COLUNA][PROF];

    printf("\nPreencha a matriz 5 x 4 x 2:\n\n");

    for(int i = 0; i < LINHA; i++)
    {
        for(int j = 0; j < COLUNA; j++)
        {
            for(int k = 0; k < PROF; k++)
            {
                printf("matriz[%d][%d][%d] = ", i, j, k);
                scanf("%d", &matriz[i][j][k]);
            }
        }
    }

    for(int k = 0; k < PROF; k++)
    {
        printf("\nProfundidade %d:\n\n", k);

        for(int i = 0; i < LINHA; i++)
        {
            for(int j = 0; j < COLUNA; j++)
            {printf("%d ", matriz[i][j][k]);}

            printf("\n");
        }
    }

    return 0;
}