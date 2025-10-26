#include <stdio.h>

int main() {
    int somatorio = 0;

    printf("Digite o Numero do somatorio: ");
    scanf("%d", &somatorio);

    int somaSomatorio = somatorio * (somatorio + 1) / 2; //formula do somatorio é S = N * (N +1)/2;

    printf("A soma de 1 ate %d eh de %d\n", somatorio, somaSomatorio);
    return 0;
}
