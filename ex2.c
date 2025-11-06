#include <stdio.h>   /* inclusão da biblioteca de entrada/saída */

/* função principal — ponto de entrada do programa */
int main(void) {
    double num;        /* variável para guardar o número lido do usuário */
    double dobro;      /* variável para guardar o resultado (o dobro) */

    /* pede ao usuário que introduza um número e lê-o da entrada padrão */
    printf("Insira um número: ");
    if (scanf("%lf", &num) != 1) {   /* lê um double; verifica se a leitura teve sucesso */
        fprintf(stderr, "Erro: entrada inválida.\n");
        return 1;                    /* sai com código de erro */
    }

    dobro = 2.0 * num;   /* calcula o dobro */

    /* mostra o resultado ao usuário */
    printf("O dobro de %.6g é %.6g\n", num, dobro);

    return 0;             /* fim do programa, retorna 0 (sucesso) */
}
