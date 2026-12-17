#include <stdio.h>
#define MAX 200

/* Pre: n >= 0 */
/* Post: devuelve la primera posición de x en v[0..n - 1], o -1 si no está */
int buscar(const int v[], int n, int x) {
  int i;
  for (i = 0; i < n; i++) {
    if (v[i] == x) {
      return i;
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
