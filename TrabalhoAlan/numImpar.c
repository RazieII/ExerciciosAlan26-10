#include <stdio.h>
#include <stdbool.h>

int par(int x) {
    printf("%d eh par\n", x);
}

int impar(int x) {
    printf("%d eh impar\n", x);
}

void imparoupar(int x) {
    if (x % 2 == 0) {
        par(x);
    } else
        impar(x);
}

int main() {
    int num;
    printf("Insira um numero: ");
    scanf("%d", &num);
    imparoupar(num);
    return 0;
}
