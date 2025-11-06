#include <stdio.h>   /* Biblioteca padrão de entrada e saída */
#define PI 3.14159   /* Define a constante PI para usar nos cálculos */

/* Função principal */
int main(void) {
    double raio;        /* variável para armazenar o raio informado pelo usuário */
    double area;        /* variável para armazenar a área da circunferência */
    double perimetro;   /* variável para armazenar o perímetro (circunferência) */

    /* Solicita o valor do raio ao usuário */
    printf("Digite o raio da circunferência: ");
    scanf("%lf", &raio);

    /* Calcula a área e o perímetro da circunferência */
    area = PI * raio * raio;      /* Fórmula da área: π * r² */
    perimetro = 2 * PI * raio;    /* Fórmula do perímetro: 2 * π * r */

    /* Exibe os resultados formatados */
    printf("Área: %.2f\n", area);
    printf("Perímetro: %.2f\n", perimetro);

    return 0;   /* Finaliza o programa com sucesso */
}
