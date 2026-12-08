
#include <stdio.h>

int main()
{
    int num, cont = 0;

    printf("\nDigite um numero: ");
    scanf("%d", &num);

    for(int i = 2; i < num; i++)
    {
        if(num % i == 0 )
        {
            cont++;
            break;
        }
    }

    if(cont == 0)
    {printf("\n%d e um numero primo.\n\n", num);}
    else
    {printf("\n%d nao e um numero primo.\n\n", num);}

    return 0;
}
