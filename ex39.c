/*
56. Lê uma nota (0–20) e mostra o conceito:
16–20 → “Excelente”
13–15 → “Bom”
10–12 → “Suficiente”
< 10 → “Insuficiente”
*/

#include <stdio.h>

int main(void) {
    double nota;

    /* Solicita a nota do usuário */
    printf("Digite a nota (0 a 20): ");
    scanf("%lf", &nota);

    /* Classifica a nota conforme a tabela fornecida */
    if (nota >= 16 && nota <= 20)
        printf("Conceito: Excelente\n");
    else if (nota >= 13 && nota <= 15)
        printf("Conceito: Bom\n");
    else if (nota >= 10 && nota <= 12)
        printf("Conceito: Suficiente\n");
    else if (nota < 10 && nota >= 0)
        printf("Conceito: Insuficiente\n");
    else
        printf("Nota inválida! Digite um valor entre 0 e 20.\n");

    return 0;
}
