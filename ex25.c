#include <stdio.h>

int main(void) {
    double salario, percentual, aumento, novoSalario;

    /* pede os dados ao usuário */
    printf("Digite o salário atual: R$ ");
    scanf("%lf", &salario);

    printf("Digite o percentual de aumento: ");
    scanf("%lf", &percentual);

    /* cálculo */
    aumento = salario * (percentual / 100);
    novoSalario = salario + aumento;

    /* exibe os resultados */
    printf("Aumento: R$ %.2f\n", aumento);
    printf("Novo salário: R$ %.2f\n", novoSalario);

    return 0;
}
