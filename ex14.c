#include <stdio.h>   /* Biblioteca padrão usada para entrada e saída (printf, scanf) */

int main(void) {
    int a, b;  
    /* 
       Declara duas variáveis inteiras:
       - a → primeiro número informado pelo usuário
       - b → segundo número informado pelo usuário
    */

    /* Solicita ao usuário o primeiro número */
    printf("Digite o primeiro número inteiro: ");
    scanf("%d", &a);  
    /* 
       - "%d" indica leitura de um valor do tipo inteiro
       - &a é o endereço de memória da variável 'a', onde o valor será armazenado
    */

    /* Solicita ao usuário o segundo número */
    printf("Digite o segundo número inteiro: ");
    scanf("%d", &b);

    /* Exibe a soma dos dois números */
    printf("Soma: %d\n", a + b);

    /* Exibe a diferença (subtração) entre os dois números */
    printf("Diferença: %d\n", a - b);

    /* Exibe o produto (multiplicação) dos dois números */
    printf("Produto: %d\n", a * b);

    return 0;  /* Indica que o programa terminou com sucesso */
}
