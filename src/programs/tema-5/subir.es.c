#include <stdio.h>

/* Pre: 0 <= n < 45 */
/* Post: devuelve de cuántas formas se suben n escalones */
int formas(int n) {
  int i, nuevo;
  int anterior = 1, ultimo = 1;
  for (i = 2; i <= n; i++) {
    nuevo = anterior + ultimo;
    anterior = ultimo;
    ultimo = nuevo;
  }
  return ultimo;
}

int main(void) {
  int n;
  scanf("%d", &n);
  printf("%d\n", formas(n));
  return 0;
}
