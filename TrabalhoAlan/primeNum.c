#include <math.h>
#include <stdio.h>
#include <stdbool.h>

bool isPrime(int n) {
    if (n == 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    for (int i = 3; i <= sqrt(n); i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int num;
    printf("Digite um numero: ");
    scanf("%d", &num);
    if (isPrime(num)) {
        printf("o numero %d eh primo!\n", num);
    } else {
        printf("o numero %d nao eh um numero primo!\n", num);
    }
    return 0;
}
