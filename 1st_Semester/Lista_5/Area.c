
#include <stdio.h>

int main()
{
    int opcao;
    float lado, base, altura, raio, area;

    do
    {
        printf("\n===== CALCULO DE AREAS =====\n");
        printf("1 - Area do quadrado\n");
        printf("2 - Area do retangulo\n");
        printf("3 - Area do triangulo\n");
        printf("4 - Area do circulo\n");
        printf("5 - Sair do algoritmo\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao)
        {
            case 1:
                printf("Digite o lado do quadrado: ");
                scanf("%f", &lado);

                area = lado * lado;

                printf("Area do quadrado: %.2f\n", area);
                break;

            case 2:
                printf("Digite a base do retangulo: ");
                scanf("%f", &base);

                printf("Digite a altura do retangulo: ");
                scanf("%f", &altura);

                area = base * altura;

                printf("Area do retangulo: %.2f\n", area);
                break;

            case 3:
                printf("Digite a base do triangulo: ");
                scanf("%f", &base);

                printf("Digite a altura do triangulo: ");
                scanf("%f", &altura);

                area = (base * altura) / 2;

                printf("Area do triangulo: %.2f\n", area);
                break;

            case 4:
                printf("Digite o raio do circulo: ");
                scanf("%f", &raio);

                area = 3.14159 * raio * raio;

                printf("Area do circulo: %.2f\n", area);
                break;

            case 5:
                printf("Encerrando o algoritmo...\n");
                break;

            default:
                printf("Opcao invalida! Tente novamente.\n");
        }

    } while (opcao != 5);

    return 0;
}
