#include <stdio.h>

int main() {
    int num, reversedNum = 0;

    printf("Digite um numero: ");
    scanf("%d", &num);

    for (; num != 0; num /= 10) {
        reversedNum = reversedNum * 10 + (num % 10); //pega o ultimo digito do num);
        //Ex: se num = 123, num % 10 = 3, e subsequentemente a gente consegue refazer isso
        // 123 / 10 = 12, assim conseguimos reconstruir ele
        //o numero ao contrario é ele * 10 digivido por 10 para pegar o restante do operador
    }
    printf("O numero digitado  ao contrario eh: %d", reversedNum);

    return 0;
}
