#include <stdio.h>
#include <stdlib.h>


double media(double *nums, int tamanho) {
    double soma = 0.0;

    for (int i = 0; i < tamanho; i++) {
        soma += nums[i];
    }
    return soma / tamanho;
}

int main(void) {
    int n;
    printf("Quantos numeros deseja inserir?");
    scanf("%d", &n);
    double *nums = calloc(n, sizeof(double));
    if (nums == NULL) {
        printf("Erro ao alocar memoria");
        return EXIT_FAILURE;
    }
    for (int i = 0; i < n; i++) {
        printf("Digite o numero %d: ", i + 1);
        scanf("%lf", &nums[i]);
    }

    double resultado = media(nums, n);
    printf("A media desses numeros eh: %.2lf\n", resultado);
    free(nums);
    return 0;
}
