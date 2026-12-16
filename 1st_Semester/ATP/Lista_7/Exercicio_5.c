#include <stdio.h>

int main()
{
    int A[20], B[20], Soma[20], i, iguais = 0;

    printf("\n=== Digite 20 inteiros para o vetor A ===\n");
    for (i = 0; i < 20; i++)
    {
        printf("A[%d]: ", i);
        scanf("%d", &A[i]);
    }

    printf("\n=== Digite 20 inteiros para o vetor B ===\n");
    for (i = 0; i < 20; i++)
    {
        printf("B[%d]: ", i);
        scanf("%d", &B[i]);
    }

    printf("\n=== Vetor Soma ===\n");
    for (i = 0; i < 20; i++)
    {
        Soma[i] = A[i] + B[i];
        printf("Soma[%d] = %d\n", i, Soma[i]);

        if (A[i] == B[i])
        {
            iguais++;
        }
    }

    printf("\nQuantidade de vezes com numeros iguais na mesma posicao: %d\n", iguais);

    return 0;
}
