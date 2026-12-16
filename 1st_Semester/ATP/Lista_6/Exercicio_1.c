#include <stdio.h>

int main()
{
    char nome[30], sexo;
    int sexoM = 0, sexoF = 0;

    for(int i = 1; i <= 10; i++)
    {
        printf("Digite seu nome: ");
        fgets(nome, sizeof(nome), stdin);

        printf("Digite seu sexo (M/F): ");
        scanf(" %c", &sexo);
        getchar();

        if(sexo == 'M' || sexo == 'm')
        {sexoM++;}
        else
        {
            if(sexo =='F' || sexo == 'f')
            {sexoF++;}
        }        
    }
    printf("Quantidade de homens: %d\n", sexoM);
    printf("Quantidade de mulheres: %d\n", sexoF);
}