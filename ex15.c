#include <stdio.h>   /* Biblioteca padrão para entrada e saída (printf, scanf) */
#include <math.h>    /* Biblioteca matemática para usar a função pow() (potenciação) */

int main(void) {
    int a, b;  
    /* 
       Declara duas variáveis inteiras:
       - a → primeiro número digitado pelo usuário
       - b → segundo número digitado pelo usuário
    */

    /* Solicita ao usuário o primeiro número */
    printf("Digite o primeiro número inteiro: ");
    scanf("%d", &a);  
    /* 
       - "%d" indica leitura de um número inteiro
       - &a é o endereço da variável onde o valor será armazenado
    */

    /* Solicita o segundo número */
    printf("Digite o segundo número inteiro: ");
    scanf("%d", &b);

    /* Exibe a soma dos dois números */
    printf("Soma: %d\n", a + b);

    /* Exibe a diferença (a - b) */
    printf("Diferença: %d\n", a - b);

    /* Exibe o produto (multiplicação) */
    printf("Produto: %d\n", a * b);

    /* 
       Verifica se o divisor (b) é diferente de zero
       para evitar erro de divisão por zero
    */
    if (b != 0) {
        printf("Divisão inteira: %d\n", a / b);   /* Mostra o quociente inteiro */
        printf("Resto da divisão: %d\n", a % b);  /* Mostra o resto da divisão */
    } else {
        printf("Divisão por zero não permitida.\n");
    }

    /* 
       Calcula e exibe a potenciação (a elevado a b)
       A função pow() retorna um valor do tipo double, então usamos %.0f
       para mostrar como número inteiro sem casas decimais.
    */
    printf("Potenciação (a^b): %.0f\n", pow(a, b));

    return 0;  /* Indica que o programa terminou corretamente */
}

