
#include <stdio.h>

int main()
{
    float altura, maior, menor, somaMulheres = 0, somaTurma = 0, mediaMulheres, mediaTurma;
    int contMulheres = 0;
    char sexo;

    for (int i = 1; i <= 50; i++)
    {
        printf("\nDigite a altura da pessoa %d: ", i);
        scanf("%f", &altura);

        printf("Digite o sexo (M/F): ");
        scanf(" %c", &sexo);

        if (i == 1)
        {
            maior = altura;
            menor = altura;
        }
        else
        {
            if (altura > maior)
            {maior = altura;}

            if (altura < menor)
            {menor = altura;}
        }

        somaTurma += altura;

        if (sexo == 'F' || sexo == 'f')
        {
            somaMulheres += altura;
            contMulheres++;
        }
    }

    mediaTurma = somaTurma / 50;

    printf("\nMaior altura: %.2f\n", maior);
    printf("Menor altura: %.2f\n", menor);
    printf("Media da turma: %.2f\n", mediaTurma);

    if (contMulheres > 0)
    {
        mediaMulheres = somaMulheres / contMulheres;
        printf("Media das mulheres: %.2f\n", mediaMulheres);
    }
    else
    {printf("Nenhuma mulher foi registrada.\n");}

    return 0;
}
