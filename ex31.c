#include <stdio.h>   /* Biblioteca padrão para entrada e saída */

/* Função principal */
int main(void) {
    int numero;   /* variável para armazenar o número digitado */

    /* Solicita o número ao usuário */
    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    /* Verifica se o número é positivo, negativo ou zero */
    if (numero > 0) {
        printf("O número é positivo.\n");
    } 
    else if (numero < 0) {
        printf("O número é negativo.\n");
    } 
    else {
        printf("O número é zero.\n");
    }

    return 0;  /* Indica que o programa terminou com sucesso */
}
