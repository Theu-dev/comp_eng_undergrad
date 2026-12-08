#include <stdio.h>
#include <string.h>

int main()
{
    char nome[50],pessoaMA[50];
    float altura, alturaMB = 999,alturaMA = 0,Mediaaltura = 0; 

    for(int i = 1; i <= 20; i++)
    {
        printf("Digite seu nome: ");
        fgets(nome, sizeof(nome), stdin);

        printf("Digite sua altura (em cm) = ");
        scanf("%f", &altura);
        getchar();

        if(altura < 0 || altura > 999)
        {
            printf("Altura inválida!\nTente novamente.\n");
            i--;
        } else
            {
                Mediaaltura += altura;

                if(alturaMA < altura) 
                {
                    alturaMA = altura;
                    strcpy(pessoaMA, nome);
                }
                if(alturaMB > altura)
                {alturaMB = altura;}
            }
    }

    Mediaaltura /= 20;

    printf("A media das alturas = %.2f\n", Mediaaltura);
    printf("Altura da pessoa mais baixa = %.2f\n", alturaMB);
    printf("Nome da pessoa mais alta = %s", pessoaMA);
}