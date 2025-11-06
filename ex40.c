/*
59. Mostra um menu:
1 - Calcular área do círculo
2 - Calcular área do quadrado
3 - Calcular área do triângulo
4 - Sair

Lê a opção e realiza o cálculo correspondente (usa switch).
Dica: Para o círculo usa π * r * r.
*/

#include <stdio.h>
#define PI 3.14159   /* Definimos uma constante para o valor de π (pi) */

int main(void) {
    int opcao;
    double raio, lado, base, altura, area;

    /* Exibe o menu de opções */
    printf("===== MENU DE CÁLCULO DE ÁREAS =====\n");
    printf("1 - Calcular área do círculo\n");
    printf("2 - Calcular área do quadrado\n");
    printf("3 - Calcular área do triângulo\n");
    printf("4 - Sair\n");
    printf("Escolha uma opção: ");
    scanf("%d", &opcao);

    /* Executa a opção escolhida */
    switch (opcao) {
        case 1:
            /* Cálculo da área do círculo: π * r² */
            printf("Digite o raio do círculo: ");
            scanf("%lf", &raio);
            area = PI * raio * raio;
            printf("Área do círculo: %.2f\n", area);
            break;

        case 2:
            /* Cálculo da área do quadrado: lado² */
            printf("Digite o lado do quadrado: ");
            scanf("%lf", &lado);
            area = lado * lado;
            printf("Área do quadrado: %.2f\n", area);
            break;

        case 3:
            /* Cálculo da área do triângulo: (base * altura) / 2 */
            printf("Digite a base do triângulo: ");
            scanf("%lf", &base);
            printf("Digite a altura do triângulo: ");
            scanf("%lf", &altura);
            area = (base * altura) / 2;
            printf("Área do triângulo: %.2f\n", area);
            break;

        case 4:
            /* Sai do programa */
            printf("Saindo do programa...\n");
            break;

        default:
            /* Caso o usuário digite uma opção inválida */
            printf("Opção inválida!\n");
            break;
    }

    return 0;
}
