#include <stdio.h>
#include <math.h>

int main() {
    int num;
    printf("Digite o numero: ");
    scanf("%d", &num);

    int numDigits;
    if (num == 0) numDigits = 1;
    else numDigits = (int) log10(abs(num)) + 1;
    printf("O numero %d tem %d digitos(s)\n", num, numDigits); //Todo numero a log10 sobre num + 1 é o num de digitos
    return 0;
}
