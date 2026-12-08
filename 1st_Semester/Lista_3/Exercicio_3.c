#include <stdio.h>

int main()
{
    float salariofx, valorvendas;

    printf("Digite o salario fixo do vendedor: R$ ");
    scanf("%f", &salariofx);

    if(salariofx < 0)
    {
        printf("O salario fixo nao pode ser negativo.");
        return 0;
    }
    
    printf("Digite o valor das vendas do vendedor: R$ ");
    scanf("%f", &valorvendas);

    if(valorvendas < 0)
    {
        printf("O valor das vendas nao pode ser negativo.");
        return 0;
    }

    if(valorvendas <= 1500)
    { salariofx += valorvendas * 0.03; }
    else
    {
        if(valorvendas > 1500)
        { salariofx += valorvendas * 0.05; }
    }

    printf("O salario total do vendedor é: R$ %.2f", salariofx);
}