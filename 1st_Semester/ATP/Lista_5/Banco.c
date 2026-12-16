#include <stdio.h>

int main()
{
    int opcao;
    float saldo = 0, valor;

    do
    {
        printf("\n===== BANCO =====\n");
        printf("a - Deposito\n");
        printf("b - Retirada\n");
        printf("c - Saldo\n");
        printf("d - Sair do programa\n");
        printf("Escolha uma opcao: ");
        scanf(" %c", &opcao);

        switch (opcao)
        {
            case 'a':
            case 'A':
                printf("Digite o valor do deposito: R$ ");
                scanf("%f", &valor);

                if (valor > 0)
                {
                    saldo += valor;
                    printf("Deposito realizado com sucesso!\n");
                }
                else
                {
                    printf("Valor invalido!\n");
                }
                break;

            case 'b':
            case 'B':
                printf("Digite o valor da retirada: R$ ");
                scanf("%f", &valor);

                if (valor > 0 && valor <= saldo)
                {
                    saldo -= valor;
                    printf("Retirada realizada com sucesso!\n");
                }
                else
                {
                    printf("Valor invalido ou saldo insuficiente!\n");
                }
                break;

            case 'c':
            case 'C':
                printf("Seu saldo atual e: R$ %.2f\n", saldo);
                break;

            case 'd':
            case 'D':
                printf("Encerrando o programa...\n");
                break;

            default:
                printf("Opcao invalida! Tente novamente.\n");
        }

    } while (opcao != 'd' && opcao != 'D');

    return 0;
}