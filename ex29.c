#include <stdio.h>   /* Biblioteca padrão de entrada e saída */

int main(void) {
    double num1, num2;   /* variáveis para armazenar os números digitados */

    /* solicita os dois números */
    printf("Digite o primeiro número: ");
    scanf("%lf", &num1);

    printf("Digite o segundo número: ");
    scanf("%lf", &num2);

    /* compara os valores usando if/else */
    if (num1 > num2) {
        printf("O maior número é: %.2f\n", num1);
    } 
    else if (num2 > num1) {
        printf("O maior número é: %.2f\n", num2);
    } 
    else {
        printf("Os dois números são iguais.\n");
    }

    return 0;  /* fim do programa */
}
