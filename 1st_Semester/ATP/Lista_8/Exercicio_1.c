#include <stdio.h>

#define LIN 5
#define COL 3

int main()
{
    int A[LIN][COL], B[LIN][COL], C[LIN][COL];
    int i, j,num;

    printf("\nPreencha a Matriz A:\n\n");

    for(i = 0; i < LIN; i++)
    {
        printf("Linha %d = ", i + 1);

        for(j = 0; j < COL; j++)
        {scanf("%d", &A[i][j]);}

    }

    printf("\nPreencha a Matriz B:\n\n");

    for(i = 0; i < LIN; i++)
    {
        printf("Linha %d = ", i + 1);

        for(j = 0; j < COL; j++)
        {
            scanf("%d", &B[i][j]);

            C[i][j] = A[i][j] + B[i][j]; 
        }
    }

    printf("A soma das matrizes e igual a:\n\n");

    for(i = 0; i < LIN; i++)
    {

        for(j = 0; j < COL; j++)
        {
            printf("%d ", C[i][j]);
        }
        
        printf("\n");
    }

    return 0;
}