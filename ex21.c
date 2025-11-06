#include <stdio.h>   /* Biblioteca padrão de entrada e saída */

/* Função principal */
int main(void) {
    double a, b, c;     /* variáveis para armazenar os três lados do triângulo */
    double perimetro;   /* variável para armazenar o resultado do perímetro */

    /* Solicita os três lados do triângulo ao usuário */
    printf("Digite o valor do lado A: ");
    scanf("%lf", &a);
    printf("Digite o valor do lado B: ");
    scanf("%lf", &b);
    printf("Digite o valor do lado C: ");
    scanf("%lf", &c);

    /* Calcula o perímetro (soma dos três lados) */
    perimetro = a + b + c;

    /* Exibe o resultado */
    printf("O perímetro do triângulo é: %.2f\n", perimetro);

    return 0;   /* Finaliza o programa corretamente */
}
