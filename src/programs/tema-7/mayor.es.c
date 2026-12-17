#include <stdio.h>
#define MAX 200

/* Pre: ini <= fin */
/* Post: devuelve el mayor de v[ini..fin] */
int mayor(const int v[], int ini, int fin) {
  int m, a, b;
  if (ini == fin) {
    return v[ini];
  }
  m = (ini + fin) / 2;
  a = mayor(v, ini, m);
  b = mayor(v, m + 1, fin);
  if (a > b) {
    return a;
  }
  return b;
}

int main(void) {
  int v[MAX];
  int i, n;
  scanf("%d", &n);
  for (i = 0; i < n; i++) {
    v[i] = i * 7 % 10;
  }
  printf("%d\n", mayor(v, 0, n - 1));
  return 0;
}
