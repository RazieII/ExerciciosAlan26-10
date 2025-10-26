#include <stdio.h>

unsigned long long factorial(const int n) {
    if (n == 0) {
        return 1;
    } else {
        return n * factorial(n - 1);
    }
}

int main(void) {
    int n;

    printf("Insira um numero nao negativo: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Tu é teimoso(a) ein bixo");
    } else {
        printf("o resultado do fatorial %d! eh %llu\n", n, factorial(n));
    }
    return 0;
}
