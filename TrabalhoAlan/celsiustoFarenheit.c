#include <stdio.h>


int main(void) {
    double celsius, fahrenheit;

    printf("Insira uma temperatura em Celsius: ");
    scanf("%lf", &celsius);

    fahrenheit = ((celsius * 9) / 5) + 32;

    printf("A temperatura %2.lf em Celsius eh %2.lf Graus Fahrenheit\n", celsius, fahrenheit);
}
