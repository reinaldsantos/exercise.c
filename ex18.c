#include <stdio.h>    /* Biblioteca padrão para entrada e saída (printf, scanf) */
#include <string.h>   /* Biblioteca necessária para comparar strings (strcmp) */

int main(void) {
    char resposta[10];  
    /* 
       Declara um vetor (string) chamado 'resposta' com tamanho 10 caracteres.
       Isso será usado para armazenar a resposta do usuário ("sim" ou "não").
    */

    /* Exibe a pergunta ao usuário */
    printf("Deseja ativar o modo noturno (sim ou não)? ");

    /* 
       Lê a resposta digitada pelo usuário.
       - "%9s" indica que serão lidos no máximo 9 caracteres (deixa espaço para o '\0' no final da string)
       - resposta é o nome do vetor (que já representa o endereço na memória, por isso não usamos &)
    */
    scanf("%9s", resposta);

    /* 
       strcmp compara duas strings:
       - Retorna 0 se as strings forem IGUAIS
       - Aqui verificamos duas possibilidades: "sim" e "Sim"
    */
    if (strcmp(resposta, "sim") == 0 || strcmp(resposta, "Sim") == 0)
        printf("Modo noturno ativado!\n");   /* Se o usuário digitar "sim" ou "Sim" */
    else
        printf("Modo noturno desativado!\n"); /* Qualquer outra resposta cai aqui */

    return 0;  /* Indica que o programa terminou com sucesso */
}
