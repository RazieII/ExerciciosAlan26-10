#include <stdio.h>

int twosum(int x, int y) {
    int sum = 0;
    sum = x + y;
    return sum;
}


int main(void) {
    int x, y;

    printf("Insira um numero: ");
    scanf("%d", &x);
    printf("Insira outro numero: ");
    scanf("%d", &y);
    int sum = twosum(x, y);
    printf("A soma dos numeros %d e %d eh %d\n", x, y, sum);
    return 0;
}
