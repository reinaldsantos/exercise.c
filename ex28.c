#include <stdio.h>

int main(void) {
    int dias;
    double km, precoTotal;

    /* solicita dados ao usuário */
    printf("Digite a quantidade de dias que o carro foi alugado: ");
    scanf("%d", &dias);

    printf("Digite a quantidade de km percorridos: ");
    scanf("%lf", &km);

    /* cálculo do valor total */
    precoTotal = (dias * 60) + (km * 0.15);

    /* exibe o resultado */
    printf("O preço total a pagar é: R$ %.2f\n", precoTotal);

    return 0;
}
