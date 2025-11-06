#include <stdio.h>   /* Biblioteca padrão para entrada e saída (printf, scanf) */

int main(void) {
    int horasTotais, dias, horasRestantes;
    /* 
       Declaramos três variáveis do tipo inteiro:
       - horasTotais → armazena o total de horas informado pelo usuário
       - dias → armazena o número de dias completos dentro dessas horas
       - horasRestantes → armazena o que sobra em horas depois de formar os dias
    */

    /* Solicita ao usuário o total de horas */
    printf("Digite a quantidade total de horas: ");
    scanf("%d", &horasTotais);
    /* 
       "%d" indica leitura de um valor inteiro
       &horasTotais indica o endereço de memória onde o valor será armazenado
    */

    /* Calcula quantos dias cabem nas horas totais */
    dias = horasTotais / 24;
    /* 
       Divisão inteira: 1 dia = 24 horas
       Exemplo: 50 / 24 = 2 dias completos
    */

    /* Calcula o restante das horas após separar os dias */
    horasRestantes = horasTotais % 24;
    /* 
       O operador % calcula o resto da divisão
       Exemplo: 50 % 24 = 2 horas restantes
    */

    /* Exibe o resultado formatado */
    printf("%d horas equivalem a %d dia(s) e %d hora(s).\n",
           horasTotais, dias, horasRestantes);
    /* 
       - %d é usado para imprimir números inteiros
       - \n quebra de linha no final
    */

    return 0;  /* Indica que o programa terminou com sucesso */
}
