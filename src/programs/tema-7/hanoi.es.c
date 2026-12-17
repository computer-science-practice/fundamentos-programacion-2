#include <stdio.h>

/* Pre: n >= 0 */
/* Post: escribe los movimientos que llevan n discos de origen a destino */
void mover(int n, char origen, char destino, char apoyo) {
  if (n > 0) {
    mover(n - 1, origen, apoyo, destino);
    printf("%c -> %c\n", origen, destino);
    mover(n - 1, apoyo, destino, origen);
  }
}

int main(void) {
  int n;
  scanf("%d", &n);
  mover(n, 'A', 'C', 'B');
  return 0;
}
