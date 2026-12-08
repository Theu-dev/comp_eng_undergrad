#include <stdio.h>
#include <stdlib.h>

int main() {

    char sexo;

    printf("Digite F para feminino ou M para masculino: ");
    scanf(" %c", &sexo);

    switch (sexo)
    {
    case 'F':
    case 'f':
        printf("O sexo e feminino.\n");
        break;
    case 'M':
    case 'm':
        printf("O sexo e masculino.\n");
        break;
    default:
        printf("Entrada invalida. Digite F para feminino ou M para masculino.\n");
        break;

        break;
    }

    return 0;
}