#include <stdio.h>   // Biblioteca padrão de entrada/saída (printf, scanf)
#include <math.h>    // Biblioteca matemática (função sqrt)

int main(void) {    // Função principal; retorna um int e não recebe argumentos
    double num;     // Variável para armazenar o número fornecido pelo usuário
    double res;     // Variável para armazenar o resultado (raiz quadrada)

    printf("Digite um numero: ");   // Pede ao usuário que digite um número
    if (scanf("%lf", &num) != 1) {  // Lê um double; verifica se a leitura foi bem-sucedida
        printf("Entrada invalida.\n"); // Se falhar, informa e...
        return 1;                     // ...retorna código de erro (1)
    }

    if (num < 0.0) {                 // Verifica se o número é negativo
        printf("Nao existe raiz quadrada real de numero negativo.\n"); // Mensagem de erro
        return 1;                    // Retorna código de erro (1)
    }

    res = sqrt(num);                 // Calcula a raiz quadrada usando sqrt (da math.h)
    printf("Raiz quadrada de %.6g é %.6g\n", num, res); // Mostra número e resultado

    return 0;                        // Retorna 0 para indicar sucesso
}
