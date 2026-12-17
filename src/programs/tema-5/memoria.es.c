#include <stdio.h>
#define MAX 45

/* Pre: 0 <= n < MAX. guardado[i] es formas(i), o 0 si no se sabe aún */
/* Post: devuelve de cuántas formas se suben n escalones */
int formas(int n, int guardado[]) {
  if (n <= 1) {
    return 1;
  }
  if (guardado[n] == 0) {
    guardado[n] = formas(n - 1, guardado) + formas(n - 2, guardado);
  }
  return guardado[n];
}

int main(void) {
  int guardado[MAX] = {0};
  int n;
  scanf("%d", &n);
  printf("%d\n", formas(n, guardado));
  return 0;
}
