#include <stdio.h>   /* Biblioteca padrão para funções de entrada e saída (printf, scanf) */

int main(void) {
    double n1, n2, n3, media;  
    /* 
       Declaramos quatro variáveis do tipo double (números reais):
       - n1 → primeira nota
       - n2 → segunda nota
       - n3 → terceira nota
       - media → resultado da média das três notas
    */

    /* Solicita ao usuário a primeira nota */
    printf("Digite a primeira nota (0 a 10): ");
    scanf("%lf", &n1);  
    /* 
       "%lf" indica leitura de um número do tipo double (com casas decimais)
       &n1 é o endereço de memória onde o valor digitado será armazenado
    */

    /* Solicita a segunda nota */
    printf("Digite a segunda nota (0 a 10): ");
    scanf("%lf", &n2);

    /* Solicita a terceira nota */
    printf("Digite a terceira nota (0 a 10): ");
    scanf("%lf", &n3);

    /* Calcula a média das três notas */
    media = (n1 + n2 + n3) / 3.0;
    /* 
       Somamos as três notas e dividimos por 3.0 (número real)
       O uso de 3.0 garante que a divisão seja feita em ponto flutuante.
    */

    /* Exibe o resultado formatado com duas casas decimais */
    printf("A média das notas é: %.2f\n", media);
    /* 
       "%.2f" formata a saída para mostrar apenas duas casas decimais.
    */

    return 0;  /* Indica que o programa terminou corretamente */
}
