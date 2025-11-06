/*
55. Lê um ano e determina se é bissexto.
Regras:
- É bissexto se for divisível por 4,
  mas não por 100,
  a menos que também seja divisível por 400.
*/

#include <stdio.h>

int main(void) {
    int ano;

    /* Solicita ao usuário o ano */
    printf("Digite um ano: ");
    scanf("%d", &ano);

    /* 
       Verifica se o ano é bissexto:
       - Divisível por 4 → possível bissexto
       - Não divisível por 100, exceto se também for divisível por 400
    */
    if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0))
        printf("%d é um ano bissexto.\n", ano);
    else
        printf("%d não é um ano bissexto.\n", ano);

    return 0;
}
