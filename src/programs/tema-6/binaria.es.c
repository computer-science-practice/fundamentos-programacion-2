#include <stdio.h>
#define MAX 1100

/* Pre: v[0..n - 1] está ordenado de menor a mayor */
/* Post: devuelve una posición de x en v[0..n - 1], o -1 si no está */
int buscar(const int v[], int n, int x) {
  int ini = 0;
  int fin = n - 1;
  int m;
  while (ini <= fin) {
    m = (ini + fin) / 2;
    if (v[m] == x) {
      return m;
    }
    if (v[m] < x) {
      ini = m + 1;
    } else {
      fin = m - 1;
    }
  }
  return -1;
}

int main(void) {
  int v[MAX];
  int i, n, x;
  scanf("%d %d", &n, &x);
  for (i = 0; i < n; i++) {
    v[i] = i + 1;
  }
  printf("%d\n", buscar(v, n, x));
  return 0;
}
