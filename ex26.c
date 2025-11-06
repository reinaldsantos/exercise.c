#include <stdio.h>

int main(void) {
    double preco, descontoPercentual, valorDesconto, precoFinal;

    /* pede os dados */
    printf("Digite o preço da mercadoria: R$ ");
    scanf("%lf", &preco);

    printf("Digite o percentual de desconto: ");
    scanf("%lf", &descontoPercentual);

    /* cálculo do desconto */
    valorDesconto = preco * (descontoPercentual / 100);
    precoFinal = preco - valorDesconto;

    /* mostra os resultados */
    printf("Desconto: R$ %.2f\n", valorDesconto);
    printf("Preço a pagar: R$ %.2f\n", precoFinal);

    return 0;
}
