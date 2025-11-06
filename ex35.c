#include <stdio.h>

int main(void) {
    int nota;  /* variável para armazenar a nota final */

    printf("Digite a nota final do aluno (0 a 20): ");
    scanf("%d", &nota);

    if (nota >= 10) {
        printf("Aprovado\n");
    } else {
        printf("Reprovado\n");
    }

    return 0;
}
