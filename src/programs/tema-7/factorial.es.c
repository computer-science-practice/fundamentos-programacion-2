#include <stdio.h>

/* Pre: 0 <= n <= 12 */
/* Post: devuelve 1 * 2 * ... * n */
int factorial(int n) {
  if (n == 0) {
    return 1;
  }
  return n * factorial(n - 1);
}

int main(void) {
  int n;
  scanf("%d", &n);
  printf("%d\n", factorial(n));
  return 0;
}
