#include <stdio.h>

int main(void) {
    int preco;
    int n;

    printf("Insira o preco do produto: ");
    scanf("%d", &preco);

    printf("Digite o desconto (em %%): ");
    scanf("%d", &n);

    double desconto = preco * ((double) n / 100.0);

    printf("O desconto do produto %d com %d%% eh: %.2lf\n", preco, n, desconto);

    return 0;
}
