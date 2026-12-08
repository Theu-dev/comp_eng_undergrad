#include <stdio.h>
#include <stdlib.h>

int main() {

    int num;

    printf("Digite um número inteiro: ");
    scanf("%d", &num);

    if (num > 0) {
        printf("O número é positivo.\n");
    } else if (num < 0) {
        printf("O número é negativo.\n");
    } else {
        printf("O número é nulo.\n");
    }

    return 0;
}