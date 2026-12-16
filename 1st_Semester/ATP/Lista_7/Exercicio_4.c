#include <stdio.h>

int main()
{
    int A[20], B[20], i;

    printf("\n=== Digite 20 elementos para o vetor A ===\n");
    for (i = 0; i < 20; i++)
    {
        printf("Elemento %d: ", i + 1);
        scanf("%d", &A[i]);
    }

    for (i = 0; i < 20; i++)
    {
        B[19 - i] = A[i];
    }

    printf("\n=== Vetor B (Invertido) ===\n");
    for (i = 0; i < 20; i++)
    {
        printf("B[%d] = %d\n", i, B[i]);
    }

    return 0;
}
