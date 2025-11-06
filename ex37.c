#include <stdio.h>

int main(void) {
    double num1, num2, resultado;
    char operador;   /* variável para armazenar o operador */

    printf("Digite o primeiro número: ");
    scanf("%lf", &num1);

    printf("Digite o operador (+, -, *, /): ");
    scanf(" %c", &operador);  /* espaço antes de %c ignora enter anterior */

    printf("Digite o segundo número: ");
    scanf("%lf", &num2);

    /* escolhe a operação conforme o operador digitado */
    switch (operador) {
        case '+':
            resultado = num1 + num2;
            printf("Resultado: %.2f\n", resultado);
            break;
        case '-':
            resultado = num1 - num2;
            printf("Resultado: %.2f\n", resultado);
            break;
        case '*':
            resultado = num1 * num2;
            printf("Resultado: %.2f\n", resultado);
            break;
        case '/':
            if (num2 != 0)
                printf("Resultado: %.2f\n", num1 / num2);
            else
                printf("Erro: divisão por zero!\n");
            break;
        default:
            printf("Operador inválido!\n");
            break;
    }

    return 0;
}
    