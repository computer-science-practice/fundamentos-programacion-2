#include <stdio.h>
#define MAX 31

/* Pre: n >= 0 */
/* Post: se ve n en binario */
void binario(int n) {
  int pila[MAX];
  int cuantos = 0;
  /* La ida: se guarda lo que habrá que hacer a la vuelta */
  while (n >= 2) {
    pila[cuantos] = n % 2;
    cuantos++;
    n = n / 2;
  }
  /* El caso base */
  printf("%d", n);
  /* La vuelta: se saca al revés de como entró */
  while (cuantos > 0) {
    cuantos--;
    printf("%d", pila[cuantos]);
  }
  printf("\n");
}

int main(void) {
  int n;
  scanf("%d", &n);
  binario(n);
  return 0;
}
