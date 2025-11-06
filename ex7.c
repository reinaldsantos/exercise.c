#include <stdio.h>
#include <stdlib.h>   /* Para rand() e srand() */
#include <time.h>     /* Para time() */

int main(void) {
    /* Inicializa o gerador de números aleatórios */
    srand(time(NULL));

    int numero = rand() % 100;  /* Gera número entre 0 e 99 */

    printf("Número aleatório gerado: %d\n", numero);
    return 0;
}
