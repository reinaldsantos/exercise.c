#include <stdio.h>   /* Biblioteca padrão de entrada e saída */

/* Função principal */
int main(void) {
    int num1, num2;   /* variáveis para armazenar os dois números inteiros */

    /* Solicita os dois números ao usuário */
    printf("Digite o primeiro número inteiro: ");
    scanf("%d", &num1);

    printf("Digite o segundo número inteiro: ");
    scanf("%d", &num2);

    /* Exibe os resultados das operações */
    printf("\n--- Resultados ---\n");
    printf("Soma: %d\n", num1 + num2);             /* a) soma */
    printf("Subtração: %d\n", num1 - num2);        /* b) subtração */
    printf("Produto: %d\n", num1 * num2);          /* c) multiplicação */

    /* Antes da divisão, verificamos se o divisor é zero */
    if (num2 != 0) {
        printf("Quociente (divisão inteira): %d\n", num1 / num2);  /* d) divisão inteira */
        printf("Resto da divisão: %d\n", num1 % num2);              /* e) resto */
    } else {
        printf("Não é possível dividir por zero!\n");
    }

    return 0;  /* Finaliza o programa com sucesso */
}
