#include <stdio.h>   /* Biblioteca padrão de entrada e saída */

/* Função principal */
int main(void) {
    int numero;   /* variável para armazenar o número digitado pelo usuário */

    /* Solicita o número ao usuário */
    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    /* Exibe o número e o seu sucessor */
    printf("O sucessor de %d é %d\n", numero, numero + 1);

    return 0;   /* Finaliza o programa com sucesso */
}
