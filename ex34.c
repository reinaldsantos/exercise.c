#include <stdio.h>   /* Biblioteca padrão de entrada e saída */

int main(void) {
    int idade;  /* variável para armazenar a idade */

    /* solicita a idade ao usuário */
    printf("Digite a idade da pessoa: ");
    scanf("%d", &idade);

    /* verifica a faixa etária com várias condições if e else if */
    if (idade < 12) {
        printf("Criança\n");
    } 
    else if (idade >= 12 && idade <= 17) {
        printf("Adolescente\n");
    } 
    else if (idade >= 18 && idade <= 64) {
        printf("Adulto\n");
    } 
    else if (idade >= 65) {
        printf("Idoso\n");
    } 
    else {
        printf("Idade inválida.\n");
    }

    return 0;  /* fim do programa */
}
