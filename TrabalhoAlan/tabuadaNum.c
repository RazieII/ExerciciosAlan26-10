#include <stdio.h>
#include <stdlib.h>

int *tabuadaTotal(int num, int limite) {
    int *tabuada = malloc(limite * sizeof(int));
    if (tabuada == NULL) {
        printf("Erro ao alocar tabuada");
        return NULL;
    }

    for (int i = 0; i < limite; i++) {
        tabuada[i] = num * (i + 1);
    }

    return tabuada;
}

void printTabuda(int num, int limite, int *tabuada) {
    for (int i = 0; i < limite; i++) {
        printf("%d x % d =%d\n", num, i + 1, tabuada[i]);
    }
}

int main(void) {
    int num, limite;

    printf("Digite o numero para a tabuada: ");
    scanf("%d", &num);
    printf("Digite o limite para ser mutiplicado: ");
    scanf("%d", &limite);

    int *tabuada = tabuadaTotal(num, limite);
    if (tabuada == NULL) {
        printf("Erro ao alocar tabuada");
        return EXIT_FAILURE;
    }
    printTabuda(num, limite, tabuada);

    free(tabuada);
    return EXIT_SUCCESS;
}
