#include <stdio.h>  /* Biblioteca padrão para entrada e saída de dados (printf, scanf) */

int main(void) {
    double km, milhas;
    /* 
       Variáveis do tipo double (números reais):
       - km → distância em quilômetros, informada pelo usuário
       - milhas → resultado da conversão para milhas
    */

    /* Solicita ao usuário a distância em quilômetros */
    printf("Digite a distância em quilômetros: ");
    scanf("%lf", &km);
    /* 
       %lf → especifica que o valor lido é um número real (tipo double)
       &km → endereço de memória onde o valor será armazenado
    */

    /* Converte quilômetros para milhas usando a relação:
       1 milha ≈ 1.609 quilômetros */
    milhas = km / 1.609;
    /* 
       Fórmula da conversão:
       milhas = km ÷ 1.609
       Exemplo: 10 km ÷ 1.609 ≈ 6.21 milhas
    */

    /* Exibe o resultado formatado com duas casas decimais */
    printf("%.2f km equivalem a %.2f milhas\n", km, milhas);
    /* 
       %.2f → mostra o número com duas casas decimais
       \n → quebra de linha
    */

    return 0;  /* Indica que o programa terminou corretamente */
}
