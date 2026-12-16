#include <stdio.h>

int main()
{
    float preco[500], arrecadado, total = 0;
    int quantidade[500], i;

    printf("\n=== Cadastro de 500 produtos ===\n");
    for (i = 0; i < 500; i++)
    {
        printf("\nProduto %d\n", i + 1);
        printf("Preco: R$ ");
        scanf("%f", &preco[i]);

        printf("Quantidade vendida: ");
        scanf("%d", &quantidade[i]);
    }

    printf("\n=== Valor arrecadado por produto ===\n");
    for (i = 0; i < 500; i++)
    {
        arrecadado = preco[i] * quantidade[i];
        printf("Produto %d: R$ %.2f\n", i + 1, arrecadado);
        total += arrecadado;
    }

    printf("\nValor total arrecadado: R$ %.2f\n", total);

    return 0;
}
