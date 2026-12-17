#include <stdio.h>
#include <stdbool.h>
#include <assert.h>

/* Pre: n >= 0 */
/* Post: devuelve si v[0] <= v[1] <= ... <= v[n - 1] */
bool estaOrdenado(const int v[], int n) {
  int i;
  for (i = 0; i < n - 1; i++) {
    if (v[i] > v[i + 1]) {
      return false;
    }
  }
  return true;
}

/* Pre: n es impar, n > 0 y v está ordenado de menor a mayor */
/* Post: devuelve el dato del centro, la mediana */
int mediana(const int v[], int n) {
  assert(n > 0);
  assert(n % 2 == 1);
  assert(estaOrdenado(v, n));
  return v[n / 2];
}

int main(void) {
  int edades[5] = {18, 21, 25, 40, 62};
  printf("%d\n", mediana(edades, 5));
  return 0;
}
