#include <stdio.h>

/* Pre: n >= 0 */
/* Post: devuelve la suma de v[0..n - 1] */
int suma(const int v[], int n) {
  if (n == 0) {
    return 0;
  }
  return suma(v, n - 1) + v[n - 1];
}

int main(void) {
  int v[4] = {3, 5, 2, 8};
  printf("%d\n", suma(v, 4));
  return 0;
}
