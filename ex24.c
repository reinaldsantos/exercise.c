#include <stdio.h>

int main(void) {
    int x, y, z, soma;  /* declara três variáveis e uma para a soma */

    /* solicita os valores ao usuário */
    printf("Digite o primeiro número: ");
    scanf("%d", &x);
    printf("Digite o segundo número: ");
    scanf("%d", &y);
    printf("Digite o terceiro número: ");
    scanf("%d", &z);

    /* calcula a soma */
    soma = x + y + z;

    /* exibe o resultado */
    printf("A soma dos três números é: %d\n", soma);

    return 0;
}
