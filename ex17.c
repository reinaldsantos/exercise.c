#include <stdio.h>   /* Biblioteca padrão para entrada e saída (printf e scanf) */

int main(void) {
    double horas, valorHora, salario;
    /* 
       Declaramos três variáveis do tipo double (números reais):
       - horas → armazena a quantidade de horas trabalhadas no mês
       - valorHora → armazena o valor pago por hora de trabalho
       - salario → armazena o resultado do cálculo final (horas × valorHora)
    */

    /* Solicita ao usuário o número de horas trabalhadas */
    printf("Digite a quantidade de horas trabalhadas no mês: ");
    scanf("%lf", &horas);
    /* 
       - "%lf" é o especificador de formato usado para ler valores do tipo double
       - O operador & indica o endereço da variável onde o valor digitado será armazenado
    */

    /* Solicita ao usuário o valor pago por hora */
    printf("Digite o valor da hora trabalhada: R$ ");
    scanf("%lf", &valorHora);

    /* Calcula o salário mensal */
    salario = horas * valorHora;
    /* Multiplica o número de horas pelo valor pago por hora */

    /* Exibe o resultado formatado com duas casas decimais */
    printf("Salário mensal: R$ %.2f\n", salario);
    /* 
       - %.2f mostra o número com duas casas decimais
       - \n serve para pular uma linha ao final da mensagem
    */

    return 0;  /* Indica que o programa terminou corretamente */
}
