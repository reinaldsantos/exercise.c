#include <stdio.h>   /* Biblioteca padrão para funções de entrada e saída (printf e scanf) */

int main(void) {
    double lado, area, perimetro;  
    /* 
       Declaramos três variáveis do tipo double (números reais):
       - lado → armazena o valor do lado do quadrado
       - area → armazena o resultado do cálculo da área
       - perimetro → armazena o resultado do cálculo do perímetro
    */

    /* Pede ao usuário para digitar o tamanho do lado do quadrado */
    printf("Digite o tamanho do lado do quadrado: ");
    scanf("%lf", &lado);  
    /* 
       - %lf indica que o valor lido será do tipo double
       - &lado é o endereço da variável onde o valor será armazenado
    */

    /* Calcula a área e o perímetro do quadrado */
    area = lado * lado;       /* Área = lado² */
    perimetro = 4 * lado;     /* Perímetro = 4 × lado */

    /* Exibe os resultados formatados com duas casas decimais */
    printf("Área: %.2f\nPerímetro: %.2f\n", area, perimetro);
    /* 
       - %.2f indica que o número será mostrado com duas casas decimais
       - \n é a quebra de linha
    */

    return 0;  /* Indica que o programa terminou corretamente */
}
