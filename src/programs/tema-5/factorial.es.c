#include <stdio.h>

/* 1. No es final: falta multiplicar */
int factorial(int n) {
  if (n == 0) {
    return 1;
  }
  return n * factorial(n - 1);
}

/* 2. Final: lo ya multiplicado va en ac */
/* Post: devuelve ac * n! */
int conAcumulador(int n, int ac) {
  if (n == 0) {
    return ac;
  }
  return conAcumulador(n - 1, ac * n);
}

/* 3. Con un bucle */
int conBucle(int n) {
  int ac = 1;
  while (n != 0) {
    ac = ac * n;
    n = n - 1;
  }
  return ac;
}

/* Pre: 0 <= n <= 12 */
int main(void) {
  int n;
  scanf("%d", &n);
  printf("%d\n", factorial(n));
  printf("%d\n", conAcumulador(n, 1));
  printf("%d\n", conBucle(n));
  return 0;
}
