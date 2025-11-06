#include <stdio.h>   /* Biblioteca padrão de entrada e saída */

/* Função principal */
int main(void) {
    int X = 45;   /* variável X inicializada com 45 */
    int Y = 10;   /* variável Y inicializada com 10 */
    int temp;     /* variável auxiliar para a troca */

    /* Mostra os valores antes da troca */
    printf("Antes da troca:\n");
    printf("X = %d, Y = %d\n", X, Y);

    /* Troca dos valores */
    temp = X;  /* guarda o valor de X em temp */
    X = Y;     /* coloca o valor de Y em X */
    Y = temp;  /* coloca o valor original de X (guardado em temp) em Y */

    /* Mostra os valores depois da troca */
    printf("\nDepois da troca:\n");
    printf("X = %d, Y = %d\n", X, Y);

    return 0;  /* fim do programa */
}
