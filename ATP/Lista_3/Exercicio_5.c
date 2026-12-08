#include <stdio.h>

int main()
{
    float h, peso,homem,mulher,margem1 = 0, margem2 = 0;
    char sexo;

    printf("Digite sua altura: ");
    scanf("%f", &h);

    if (h < 0)
    {
        printf("Altura inválida.");
        return 0;
    }

    printf("Digite seu sexo (M/F): ");
    scanf(" %c", &sexo);

    if (sexo != 'M' && sexo != 'm' && sexo != 'F' && sexo != 'f')
    {
        printf("Sexo inválido.");
        return 0;
    }

    printf("Digite seu peso: ");
    scanf("%f", &peso);

    if (peso < 0)
    {
        printf("Peso inválido.");
        return 0;
    }

    if (sexo == 'M' || sexo == 'm')
    {
        homem = 72.7 * h -58;
        margem1 += homem + 1;
        margem2 += homem - 1;

        if ( peso >= margem2 && peso <= margem1)
        { printf("Seu peso está dentro da faixa ideal."); }
        else
        {
            if (peso < margem2)
            { printf("Seu peso está abaixo da faixa ideal."); }
            else
            { printf("Seu peso está acima da faixa ideal."); }
        }
    } else 
    {
        if(sexo == 'F' || sexo == 'f')
        {
            mulher = 62.1 * h - 44.7;
            margem1 += mulher + 1;
            margem2 += mulher - 1;

            if ( peso >= margem2 && peso <= margem1)
            { printf("Seu peso está dentro da faixa ideal."); }
            else
            {
                if (peso < margem2)
                { printf("Seu peso está abaixo da faixa ideal."); }
                else
                { printf("Seu peso está acima da faixa ideal."); }
            }
        } else 
        { printf("Sexo inválido."); }
    }
}