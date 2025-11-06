#include <stdio.h>

int main(void) {
    int dia;  /* variável para armazenar o número do dia */

    printf("Digite um número de 1 a 7: ");
    scanf("%d", &dia);

    if (dia == 1)
        printf("Segunda-feira\n");
    else if (dia == 2)
        printf("Terça-feira\n");
    else if (dia == 3)
        printf("Quarta-feira\n");
    else if (dia == 4)
        printf("Quinta-feira\n");
    else if (dia == 5)
        printf("Sexta-feira\n");
    else if (dia == 6)
        printf("Sábado\n");
    else if (dia == 7)
        printf("Domingo\n");
    else
        printf("Dia inválido!\n");

    return 0;
}
