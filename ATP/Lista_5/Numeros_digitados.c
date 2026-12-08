#include <stdio.h>

int main() {
    int num, i,somap = 0,quantneg = 0;

    printf("\nDigite 20 numeros inteiros:\n");

    for (i = 0; i <= 19; i++) {

    printf("%d -> ",i + 1);
    scanf("%d", &num);

    if (num >= 0){
        somap += num;
    }
    if(num < 0){
        quantneg++;
    }
    }

    printf("A soma total dos positivos = %d\n", somap);
    printf("Quantidade de valores negativos: %d\n", quantneg);

    return 0;
}