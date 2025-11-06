#include <stdio.h>

int main(void) {
    double distancia, velocidade, tempo;

    /* pede as informações ao usuário */
    printf("Digite a distância a percorrer (em km): ");
    scanf("%lf", &distancia);

    printf("Digite a velocidade média esperada (em km/h): ");
    scanf("%lf", &velocidade);

    /* cálculo do tempo = distância / velocidade */
    tempo = distancia / velocidade;

    printf("O tempo estimado da viagem é de %.2f horas.\n", tempo);

    return 0;
}
