#include <stdio.h>

/* Pre: n >= 0 */
/* Post: devuelve de cuántas formas se suben n escalones, de 1 en 1 o de 2 en 2 */
int formas(int n) {
  if (n <= 1) {
    return 1;
  }
  return formas(n - 1) + formas(n - 2);
}

int main(void) {
  int n;
  scanf("%d", &n);
  printf("%d\n", formas(n));
  return 0;
}
