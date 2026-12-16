#include <stdio.h>

int main()
{
    int planeta;
    float peso,gravidadeRelativa, gravidade;

    printf("Digite o peso do objeto em kg: ");
    scanf("%f", &peso);
    
    printf("Digite o numero do planeta (1 a 6): ");
    scanf("%d", &planeta);

    switch (planeta)
    {
        case 1: 
            gravidade = 0.37;
            gravidadeRelativa = peso * gravidade;
            
            printf("O peso relativo do objeto no planeta Mercurio e: %.2f kg\n", gravidadeRelativa);
            break;
        case 2: 
            gravidade = 8.88;
            gravidadeRelativa = peso * gravidade;

            printf("O peso relativo do objeto no planeta Venus e: %.2f kg\n", gravidadeRelativa);
            break;
        case 3: 
            gravidade = 0.38;
            gravidadeRelativa = peso * gravidade;

            printf("O peso relativo do objeto no planeta Marte e: %.2f kg\n", gravidadeRelativa);
            break;
        case 4: 
            gravidade = 2.64;
            gravidadeRelativa = peso * gravidade;

            printf("O peso relativo do objeto no planeta Jupiter e: %.2f kg\n", gravidadeRelativa);
            break;
        case 5: 
            gravidade = 1.15;
            gravidadeRelativa = peso * gravidade;

            printf("O peso relativo do objeto no planeta Saturno e: %.2f kg\n", gravidadeRelativa);
            break;
        case 6: 
            gravidade = 1.17;
            gravidadeRelativa = peso * gravidade;

            printf("O peso relativo do objeto no planeta Urano e: %.2f kg\n", gravidadeRelativa);
            break;

            default:
            printf("Planeta invalido. Digite um numero de 1 a 6.\n");
    }
}