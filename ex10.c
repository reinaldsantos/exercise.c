#include <stdio.h>  /* Biblioteca padrão de entrada e saída (printf, scanf) */

int main(void) {
    double distancia, velocidade, tempo;
    /* 
       Variáveis do tipo double (números reais):
       - distancia → distância total da viagem (em km)
       - velocidade → velocidade média esperada (em km/h)
       - tempo → resultado do cálculo do tempo total da viagem (em horas)
    */

    /* Solicita ao usuário a distância a percorrer em quilômetros */
    printf("Digite a distância a percorrer (km): ");
    scanf("%lf", &distancia);
    /* 
       %lf → indica que estamos lendo um número real (tipo double)
       &distancia → endereço de memória onde o valor será armazenado
    */

    /* Solicita ao usuário a velocidade média esperada */
    printf("Digite a velocidade média esperada (km/h): ");
    scanf("%lf", &velocidade);

    /* Calcula o tempo de viagem usando a fórmula: tempo = distância / velocidade */
    tempo = distancia / velocidade;
    /* 
       Essa é a fórmula básica do movimento uniforme:
       tempo = distância / velocidade
       Exemplo: 200 km ÷ 100 km/h = 2 horas
    */

    /* Exibe o resultado formatado com duas casas decimais */
    printf("O tempo estimado de viagem é de %.2f horas.\n", tempo);
    /* 
       %.2f → mostra o valor de 'tempo' com duas casas decimais
       \n → quebra de linha após a mensagem
    */

    return 0;  /* Indica que o programa terminou com sucesso */
}
