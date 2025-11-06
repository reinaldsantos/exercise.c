#include <stdio.h>   /* Biblioteca padrão para entrada e saída de dados (printf, scanf) */

int main(void) {
    double celsius, fahrenheit;
    /* 
       Variáveis do tipo double (números reais):
       - celsius → armazena a temperatura digitada pelo usuário (em °C)
       - fahrenheit → armazenará o valor convertido (em °F)
    */

    /* Solicita ao usuário que digite uma temperatura em graus Celsius */
    printf("Digite a temperatura em Celsius: ");
    scanf("%lf", &celsius);
    /* 
       %lf → especificador de formato para números reais (double)
       &celsius → endereço de memória onde o valor digitado será armazenado
    */

    /* Converte Celsius para Fahrenheit usando a fórmula clássica */
    fahrenheit = (celsius * 9 / 5) + 32;
    /* 
       Fórmula de conversão:
       Fahrenheit = (Celsius × 9/5) + 32
       Exemplo: (0 × 9/5) + 32 = 32°F
    */

    /* Exibe o resultado da conversão formatado com duas casas decimais */
    printf("%.2f °C equivalem a %.2f °F\n", celsius, fahrenheit);
    /* 
       %.2f → mostra o número com duas casas decimais
       \n → pula para a próxima linha
       Mostra as duas temperaturas lado a lado
    */

    return 0;  /* Indica que o programa foi executado com sucesso */
}
