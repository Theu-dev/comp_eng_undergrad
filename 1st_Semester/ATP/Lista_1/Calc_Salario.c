#include <stdio.h>

int main()
{
    float salarioAtual, percentualReajuste, novoSalario;

    printf("Digite o salario mensal atual: ");
    scanf("%f", &salarioAtual);

    printf("Digite o percentual de reajuste: ");
    scanf("%f", &percentualReajuste);

    novoSalario = salarioAtual * (1 + percentualReajuste / 100);

    printf("Novo salario: R$ %.2f\n", novoSalario);

    return 0;
}