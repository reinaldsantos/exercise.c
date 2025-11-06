#include <stdio.h>   /* Biblioteca padrão de entrada e saída */
#include <math.h>    /* Biblioteca matemática (necessária para pow) */

/* Função principal */
int main(void) {
    double A, B;     /* Declaração das variáveis A e B (permitem números reais) */
    double resultado; /* Variável para armazenar o resultado da potência */

    /* Solicita os dois valores ao usuário */
    printf("Digite o valor de A: ");
    if (scanf("%lf", &A) != 1) {   /* Lê o primeiro valor e verifica se foi lido corretamente */
        fprintf(stderr, "Erro: valor inválido para A.\n");
        return 1;  /* Encerra o programa com código de erro */
    }

    printf("Digite o valor de B: ");
    if (scanf("%lf", &B) != 1) {   /* Lê o segundo valor e verifica se foi lido corretamente */
        fprintf(stderr, "Erro: valor inválido para B.\n");
        return 1;
    }

    /* Calcula a potência A^B usando a função pow da biblioteca math.h */
    resultado = pow(A, B);

    /* Exibe o resultado na tela */
    printf("%.6g elevado a %.6g é igual a %.6g\n", A, B, resultado);

    return 0;  /* Indica que o programa terminou com sucesso */
}