#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int numeros[5];
    int positivos = 0, negativos = 0, zeros = 0;
    //Nao irei fazer essa bosta dinamica, chato pra caralho
    //beijo pras recalcadas
    for (int i = 0; i < 5; i++) {
        printf("Digite um numero: ", i + 1);
        scanf("%d", &numeros[i]);
    }
    for (int i = 0; i < 5; i++) {
        if (numeros[i] == 0) {
            positivos++;
        } else if (numeros[i] > 0) {
            negativos++;
        } else {
            zeros++;
        }
    }

    printf(" Positivos: %d, Negativos: %d, Zeros: %d", positivos, negativos, zeros);
    return 0;
}
