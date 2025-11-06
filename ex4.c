#include <stdio.h>   /* Biblioteca padrão de entrada e saída */

/* Função principal */
int main(void) {
    int totalSegundos;   /* variável que armazena o número total de segundos */
    int horas, minutos, segundos;  /* variáveis para o resultado da conversão */

    /* Solicita ao usuário o número de segundos */
    printf("Digite o total de segundos: ");
    if (scanf("%d", &totalSegundos) != 1 || totalSegundos < 0) {  
        /* verifica se a leitura foi bem-sucedida e se o número é válido */
        fprintf(stderr, "Erro: valor inválido.\n");
        return 1;  /* encerra o programa com código de erro */
    }

    /* Conversão para horas, minutos e segundos */
    horas = totalSegundos / 3600;             /* 1 hora = 3600 segundos */
    minutos = (totalSegundos % 3600) / 60;    /* resto das horas convertido em minutos */
    segundos = totalSegundos % 60;            /* resto final em segundos */

    /* Exibe o resultado formatado */
    printf("%d segundos equivalem a %d hora(s), %d minuto(s) e %d segundo(s).\n",
           totalSegundos, horas, minutos, segundos);

    return 0;  /* indica que o programa terminou corretamente */
}
