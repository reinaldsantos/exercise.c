#include <stdio.h>   /* Biblioteca padrão para entrada e saída (printf, scanf) */

int main(void) {
    int cigarrosPorDia, anos;
    double totalCigarros, minutosPerdidos, diasPerdidos;
    /* 
       Variáveis usadas:
       - cigarrosPorDia → quantidade de cigarros fumados por dia (inteiro)
       - anos → quantos anos a pessoa fuma (inteiro)
       - totalCigarros → total de cigarros fumados ao longo dos anos (real)
       - minutosPerdidos → total de minutos de vida perdidos
       - diasPerdidos → total de dias de vida perdidos
    */

    /* Solicita ao usuário quantos cigarros fuma por dia */
    printf("Quantos cigarros você fuma por dia? ");
    scanf("%d", &cigarrosPorDia);
    /* 
       Lê um valor inteiro e armazena em 'cigarrosPorDia'
    */

    /* Solicita ao usuário há quantos anos ele fuma */
    printf("Há quantos anos você fuma? ");
    scanf("%d", &anos);

    /* Calcula o total de cigarros fumados em todos esses anos */
    totalCigarros = cigarrosPorDia * 365.0 * anos;
    /* 
       Multiplicamos:
       - cigarrosPorDia → quantos cigarros por dia
       - 365.0 → número de dias em um ano (usamos .0 para indicar número real)
       - anos → quantidade de anos que a pessoa fuma
    */

    /* Calcula o total de minutos de vida perdidos */
    minutosPerdidos = totalCigarros * 10;
    /* 
       Cada cigarro reduz aproximadamente 10 minutos de vida
    */

    /* Converte os minutos perdidos em dias */
    diasPerdidos = minutosPerdidos / (60 * 24);
    /* 
       1 hora = 60 minutos  
       1 dia = 24 horas → 60 * 24 = 1440 minutos em um dia
       Portanto, dividimos o total de minutos por 1440 para obter dias
    */

    /* Exibe o resultado formatado com duas casas decimais */
    printf("Você perdeu aproximadamente %.2f dias de vida.\n", diasPerdidos);
    /* 
       "%.2f" → mostra o número com 2 casas decimais
       "\n" → quebra de linha
    */

    return 0;  /* Indica que o programa terminou corretamente */
}
