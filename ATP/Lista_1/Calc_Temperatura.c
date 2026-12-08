#include <stdio.h>

int main()
{
    float c, f, k;

    printf("Digite a temperatura em Celsius: ");
    scanf("%f", &c);

    f = ((c * 9) / 5) + 32;
    k = c + 273.15;
    
    printf("Temperatura em Fahrenheit: %.2f\n", f);
    printf("Temperatura em Kelvin: %.2f\n", k);

    return 0;
}