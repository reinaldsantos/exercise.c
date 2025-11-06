#include <stdio.h>   /* Biblioteca padrão de entrada e saída */

int main(void) {
    int a, b, c;   /* Declara três variáveis inteiras */

    /* Solicita os três números ao usuário */
    printf("Digite o primeiro número: ");
    scanf("%d", &a);

    printf("Digite o segundo número: ");
    scanf("%d", &b);

    printf("Digite o terceiro número: ");
    scanf("%d", &c);

    /* Verifica qual número é o maior usando várias condições if e else if */
    if (a > b && a > c) {
        printf("O maior número é: %d\n", a);
    } 
    else if (b > a && b > c) {
        printf("O maior número é: %d\n", b);
    } 
    else if (c > a && c > b) {
        printf("O maior número é: %d\n", c);
    } 
    else {
        /* Caso dois ou mais números sejam iguais e maiores */
        printf("Existem números iguais e eles são os maiores.\n");
    }

    return 0;  /* Finaliza o programa */
}
