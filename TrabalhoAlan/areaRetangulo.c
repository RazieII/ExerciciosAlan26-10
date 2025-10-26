#include <stdio.h>


int main(void) {
  int largura, altura;

  printf("Insira a largura do retangulo: ");
  scanf("%d", &largura);
  printf("Insira a altura do retangulo: ");
  scanf("%d", &altura);
  int area = largura * altura;
  printf("A area do retangulo eh: %d", area);
}
