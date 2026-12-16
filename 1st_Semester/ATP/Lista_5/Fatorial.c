
#include <stdio.h>

int main()
{
    int num;
    int calc = 1;

    printf("Digite um numero maior ou igual a 0 e descubra seu fatorial: ");
    scanf("%d", &num);

    if (num >= 0)
    {
        for (int i = num; i >= 1; i--)
        {
            calc *= i;
        }

        printf("O fatorial de %d = %d\n", num, calc);
    }
    else
    {
        printf("Nao existe fatorial de numero negativo neste exercicio.\n");
    }

    return 0;
}

//Não usei unsigned long long porque não sabia se foi dado em aula, mas estou ciente que com numero grandes, por exemplo, 20! o resultado
//Ultrapassa o limite de valores que um inteiro pode armazenar.
