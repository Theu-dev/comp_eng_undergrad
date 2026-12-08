#include <stdio.h>

int main() {
    float pesoTerra, gravidadeRelativa, pesoPlaneta;
    int planeta;

    printf("Digite seu peso na Terra: ");
    scanf("%f", &pesoTerra);

    printf("\nPlanetas:\n1 - Mercurio\n2 - Venus\n3 - Marte\n4 - Jupiter\n5 - Saturno\n6 - Urano\n");

    printf("\nDigite o numero do planeta (1 a 6): ");
    scanf("%d", &planeta);

    if (planeta < 1 || planeta > 6) {
        printf("\nNumero de planeta invalido.\n");
    } else {
        switch (planeta) {
            case 1:
                gravidadeRelativa = 0.37;
                pesoPlaneta = pesoTerra * gravidadeRelativa;
                printf("\nSeu peso em Mercurio e %.2f.\n", pesoPlaneta);
                break;
            case 2:
                gravidadeRelativa = 0.88;  
                pesoPlaneta = pesoTerra * gravidadeRelativa;
                printf("\nSeu peso em Venus e %.2f.\n", pesoPlaneta);
                break;
            case 3:
                gravidadeRelativa = 0.38;
                pesoPlaneta = pesoTerra * gravidadeRelativa;
                printf("\nSeu peso em Marte e %.2f.\n", pesoPlaneta);
                break;
            case 4:
                gravidadeRelativa = 2.64;
                pesoPlaneta = pesoTerra * gravidadeRelativa;
                printf("\nSeu peso em Jupiter e %.2f.\n", pesoPlaneta);
                break;
            case 5:
                gravidadeRelativa = 1.15;
                pesoPlaneta = pesoTerra * gravidadeRelativa;
                printf("\nSeu peso em Saturno e %.2f.\n", pesoPlaneta);
                break;
            case 6:
                gravidadeRelativa = 1.17;
                pesoPlaneta = pesoTerra * gravidadeRelativa;
                printf("\nSeu peso em Urano e %.2f.\n", pesoPlaneta);
                break;
        }
    }

    return 0;
}