//Faca um programa para ler dois vetores A e B com 7 elementos. Construir uma matriz C de duas dimensões,
//onde a primeira coluna deverá ser formada pelos elementos do vetor A e a segunda pelos elementos do vetor B.

#include <stdio.h>


#define TAM 7

int main()
{
    int A[TAM], B[TAM];

    printf("\nDigite os valores de A(Os numeros devem ser inteiros): ");

    for(int i = 0; i < TAM; i++)
    {
        scanf("%d", &A[i]);

        if(i == TAM - 1)
        {
            printf("\nVetor A = ");

            for(int i = 0; i < TAM; i++)
            {printf("%d ", A[i]);}

            printf("\n");
        }
    }

    printf("\nDigite os valores de B(Os numeros devem ser inteiros): ");

    for(int i = 0; i < TAM; i++)
    {
        scanf("%d", &B[i]);

        if(i == TAM - 1)
        {
            printf("\nVetor B = ");

            for(int i = 0; i < TAM; i++)
            {printf("%d ", B[i]);}
            printf("\n\n");
        }
    }

    printf("Vetor C =\n");

    for(int i = 0; i < TAM; i++)
    {printf("%d %d\n", A[i], B[i]);}
}