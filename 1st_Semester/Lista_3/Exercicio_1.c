#include <stdio.h>

int main()
{
    int num, calc;

    printf("\nDigite um numero: ");
    scanf("%d", &num);

    calc = num % 2;

    if(calc == 0)
    { printf("\nO numero %d e par\n\n", num);}
    else
    { printf("\nO numero %d e impar\n\n", num);}

    return 0;
}