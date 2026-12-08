#include <stdio.h>

int main() {
    int idade, categoria;

    printf("Digite a idade do nadador: ");
    scanf("%d", &idade);

    if (idade >= 5 && idade <= 7) {
        categoria = 1;
    } else if (idade >= 8 && idade <= 10) {
        categoria = 2;
    } else if (idade >= 11 && idade <= 13) {
        categoria = 3;
    } else if (idade >= 14 && idade <= 17) {
        categoria = 4;
    } else {
        categoria = 0;
    }

    switch (categoria) {
        case 1:
            printf("Categoria: Infantil A\n");
            break;
        case 2:
            printf("Categoria: Infantil B\n");
            break;
        case 3:
            printf("Categoria: Juvenil A\n");
            break;
        case 4:
            printf("Categoria: Juvenil B\n");
            break;
        default:
            if (idade >= 18) {
                printf("Categoria: Adulto\n");
            } else {
                printf("Idade invalida para classificacao.\n");
            }
    }

    return 0;
}