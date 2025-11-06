#include <stdio.h>   /* Biblioteca padrão de entrada e saída */

int main(void) {
    int numero;  /* variável para armazenar o número digitado */

    /* solicita o número ao usuário */
    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    /* verifica se o número é par ou ímpar */
    if (numero % 2 == 0) {
        printf("O número %d é par.\n", numero);
    } else {
        printf("O número %d é ímpar.\n", numero);
    }

    return 0;  /* fim do programa */
}
