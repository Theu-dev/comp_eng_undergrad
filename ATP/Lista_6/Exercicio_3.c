#include <stdio.h>
#include <string.h>

int main()
{
    char nome, sexo, nacionalidade;
    float peso;

    int qtdPessoas = 0;
    float somaPeso = 0, mediaPeso = 0;
    float maiorPeso = -1;
    float menorPesoMulherBr = 99999;

    char nomeMaisPesado = "Ninguém";
    char nomeMulherBrLeve = "Nenhuma";

    while(1)
    {
        printf("\n--- Cadastro da Pessoa %d ---\n", qtdPessoas + 1);
        printf("Nome (ou digite SAIR para encerrar): ");
        scanf(" %49[^\n]", nome);

        if(strcmp(nome, "SAIR") == 0 || strcmp(nome, "sair") == 0)
        {break;}

        qtdPessoas++;

        do
        {
            printf("Sexo (M/F): ");
            scanf(" %c", &sexo);

            if(sexo != 'M' && sexo != 'm' && sexo != 'F' && sexo != 'f')
            {printf("Entrada inválida! Digite apenas M ou F.\n");}

        } while(sexo != 'M' && sexo != 'm' && sexo != 'F' && sexo != 'f');

        do
        {
            printf("Peso (kg): ");
            scanf("%f", &peso);

            if(peso <= 0)
            {printf("Peso inválido! Digite um valor maior que zero.\n");}

        } while(peso <= 0);

        do
        {
            printf("Nacionalidade (B - Brasileira / E - Estrangeira): ");
            scanf(" %c", &nacionalidade);

            if(nacionalidade != 'B' && nacionalidade != 'b' && nacionalidade != 'E' && nacionalidade != 'e')
            {printf("Entrada inválida! Digite apenas B ou E.\n");}

        } while(nacionalidade != 'B' && nacionalidade != 'b' && nacionalidade != 'E' && nacionalidade != 'e');

        somaPeso += peso;

        if(peso > maiorPeso)
        {
            maiorPeso = peso;
            strcpy(nomeMaisPesado, nome);
        }

        switch(sexo)
        {
            case 'F':
            case 'f':
                switch(nacionalidade)
                {
                    case 'B':
                    case 'b':
                        if(peso < menorPesoMulherBr)
                        {
                            menorPesoMulherBr = peso;
                            strcpy(nomeMulherBrLeve, nome);
                        }
                        break;
                }
                break;
        }
    }

    if(qtdPessoas > 0)
    {mediaPeso = somaPeso / qtdPessoas;}

    printf("\n================ RESULTADOS ================\n");
    printf("(a) Média de peso das pessoas: %.2f kg\n", mediaPeso);
    printf("(b) Pessoa mais pesada: %s (%.2f kg)\n", nomeMaisPesado, maiorPeso);
    
    if(menorPesoMulherBr == 99999)
    {printf("(c) Mulher brasileira mais leve: Nenhuma cadastrada.\n");}
    else
    {printf("(c) Mulher brasileira mais leve: %s (%.2f kg)\n", nomeMulherBrLeve, menorPesoMulherBr);}

    return 0;
}
