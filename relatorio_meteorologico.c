#include <stdio.h>

int main() {
  double t1, t2, t3, min, max;
  printf("Informe a primeira temperatura: ");
  if (scanf("%lf", &t1) != 1) {
    printf("Entrada inválida!");
    return 0;
  }
  min = t1;
  max = t1;
  printf("Informe a segunda temperatura: ");
  if (scanf("%lf", &t2) != 1) {
    printf("Entrada inválida!");
    return 0;
  }
  if (t2 < min)
    min = t2;
  else if (t2 > max)
    max = t2;
  printf("Informe a terceira temperatura: ");
  if (scanf("%lf", &t3) != 1) {
    printf("Entrada inválida!");
    return 0;
  }
  if (t3 < min)
    min = t3;
  else if (t3 > max)
    max = t3;

  printf("=== RELATORIO METEOROLOGICO ===\n\n");
  printf("Temperatura 1: %.2lf\n", t1);
  printf("Temperatura 2: %.2lf\n", t2);
  printf("Temperatura 3: %.2lf\n\n", t3);
  printf("Media: %.2lf C\n", (t1 + t2 + t3) / 3);
  printf("Maxima: %.2lf C\n", max);
  printf("Minima: %.2lf C \n", min);
  printf("Amplitude termica: %.2lf C\n", (max - min));
  return 1;
}
