#include <stdio.h>
#include <stdlib.h>

int main() {

    char letra; 
    
    printf("Digite uma letra: ");
    scanf(" %c", &letra);

    if ((letra >= 'A' && letra <= 'Z') || (letra >= 'a' && letra <= 'z')) {
        switch (letra) {
            case 'A': case 'E': case 'I': case 'O': case 'U':
            case 'a': case 'e': case 'i': case 'o': case 'u':
                printf("A letra '%c' é uma vogal.\n", letra);
                break;
            default:
                printf("A letra '%c' é uma consoante.\n", letra);
                break;
        }
    } else {
        printf("O caractere '%c' não é uma letra.\n", letra);
    }
    return 0;
}