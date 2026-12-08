#include <stdio.h>
#include <stdlib.h>

int main() {

    int num;

    printf("Digite um número inteiro: ");
    scanf("%d", &num);

    if (num > 0 && num < 100) {
        printf("O número %d está no intervalo aberto de 0 a 100.\n", num);
    } else {
        printf("O número %d não está no intervalo aberto de 0 a 100.\n", num);
    }
    
    return 0;
}