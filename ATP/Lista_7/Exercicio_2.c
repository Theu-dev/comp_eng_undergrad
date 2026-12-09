#include <stdio.h>
#include <stdlib.h>

int main()
{
    float num[10], media = 0;
    int i;

    printf("\n");

    for(i = 0; i < 10; i++)
    {
        printf("Digite o %d numero: ", i + 1);
        scanf("%f", &num[i]);

        media +=num[i];
    }

    media /= 10;
    
    printf("\n");
    printf("Media: %.2f\n", media);

    for(i = 0; i < 10; i++)
    {

        if(num[i] > media)
        {printf("\nO numero: %.2f > Media: %.2f", num[i], media);}
        else
        {
            if (num[i] < media)
            {printf("\nO numero: %.2f < Media: %.2f", num[i], media);}
            
        }
    }

    return 0;
}