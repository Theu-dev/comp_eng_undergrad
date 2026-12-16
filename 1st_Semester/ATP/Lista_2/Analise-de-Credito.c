#include <stdio.h>

int main() {
    
    float salarioBruto, valorPrestacao;

    printf("Digite o salário bruto: R$ ");
    scanf("%f", &salarioBruto);

    printf("Digite o valor da prestação: R$ ");
    scanf("%f", &valorPrestacao);

    if (valorPrestacao <= salarioBruto * 0.30) {
        printf("Empréstimo pode ser concedido.\n");
    } else {
        printf("Empréstimo não pode ser concedido.\n");
    }

    return 0;
}