#include <stdio.h>

/* Pre: n >= 0 y el resultado cabe en un int */
/* Post: devuelve x elevado a n */
int potenciaLenta(int x, int n) {
  if (n == 0) {
    return 1;
  }
  return x * potenciaLenta(x, n - 1);
}

/* Pre: n >= 0 y el resultado cabe en un int */
/* Post: devuelve x elevado a n */
int potencia(int x, int n) {
  int mitad;
  if (n == 0) {
    return 1;
  }
  mitad = potencia(x, n / 2);
  if (n % 2 == 0) {
    return mitad * mitad;
  }
  return mitad * mitad * x;
}

int main(void) {
  int x, n;
  scanf("%d %d", &x, &n);
  printf("%d\n", potenciaLenta(x, n));
  printf("%d\n", potencia(x, n));
  return 0;
}
