#include <stdio.h>
#define MAX 100

/* Pre: n >= 1 */
/* Post: devuelve la posición del mayor de v[0..n - 1] */
int posicionMayor(const int v[], int n) {
  int i;
  int p = 0;
  for (i = 1; i < n; i++) {
    if (v[i] > v[p]) {
      p = i;
    }
  }
  return p;
}

/* Pre: n >= 1 */
/* Post: v[0..n - 1] tiene los mismos datos, de menor a mayor */
void ordenar(int v[], int n) {
  int p, aux;
  if (n > 1) {
    p = posicionMayor(v, n);
    aux = v[p];
    v[p] = v[n - 1];
    v[n - 1] = aux;
    ordenar(v, n - 1);
  }
}

int main(void) {
  int v[MAX];
  int i, n;
  scanf("%d", &n);
  for (i = 0; i < n; i++) {
    scanf("%d", &v[i]);
  }
  ordenar(v, n);
  for (i = 0; i < n; i++) {
    printf("%d ", v[i]);
  }
  printf("\n");
  return 0;
}
