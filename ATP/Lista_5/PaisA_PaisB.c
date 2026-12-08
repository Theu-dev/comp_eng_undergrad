#include <stdio.h>

int main()
{
    float paisA = 5000, paisB = 7000;

    int anos = 0;

    while (paisA <= paisB)
    {
        paisA += paisA * 0.03;
        paisB += paisB * 0.02;
        anos++;
    }

    printf("\nAnos necessarios para Pais A ultrapassar Pais B: %d anos.\n\n", anos);
    return 0;
}