#include <stdio.h>

int main(void) {
    int i, n;
    printf("Digite o numero de termos para a sequencia: ");
    scanf("%d", &n);

    int t1 = 0, t2 = 1;

    printf("Sequencia de Fibonacci: ");

    if (n >= 1) printf("%d", t1);
    if (n >= 2) printf(", %d", t2);

    for (i = 3; i <= n; i++) {
        int proxTermo = t1 + t2;
        printf(", %d", proxTermo);
        t1 = t2;
        t2 = proxTermo;
    }

    printf("\n");
    return 0;
}
