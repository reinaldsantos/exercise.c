#include <stdio.h>   /* Biblioteca padrão de entrada e saída */

/* Função principal */
int main(void) {
    double base, altura;   /* variáveis para armazenar os valores digitados pelo usuário */
    double area;           /* variável para armazenar o resultado da área */

    /* Solicita os dados ao usuário */
    printf("Digite a base do triângulo: ");
    if (scanf("%lf", &base) != 1 || base <= 0) {  /* lê a base e verifica se é válida */
        fprintf(stderr, "Erro: valor inválido para a base.\n");
        return 1;  /* encerra o programa com erro */
    }

    printf("Digite a altura do triângulo: ");
    if (scanf("%lf", &altura) != 1 || altura <= 0) {  /* lê a altura e verifica se é válida */
        fprintf(stderr, "Erro: valor inválido para a altura.\n");
        return 1;
    }

    /* Calcula a área do triângulo */
    area = (base * altura) / 2.0;

    /* Exibe o resultado */
    printf("A área do triângulo é: %.2f\n", area);

    return 0;  /* fim do programa (executado com sucesso) */
}
