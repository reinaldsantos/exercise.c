#include <stdio.h>   /* Biblioteca padrão de entrada e saída */

int main(void) {
    int a = 3;   /* variável a com valor 3 */
    int b = 5;   /* variável b com valor 5 */
    int resultado;  /* variável para armazenar o resultado final */

    /* cálculo da expressão 2a × 3b */
    resultado = (2 * a) * (3 * b);

    /* exibe o resultado */
    printf("O resultado de 2a × 3b é: %d\n", resultado);

    return 0;   /* fim do programa */
}
