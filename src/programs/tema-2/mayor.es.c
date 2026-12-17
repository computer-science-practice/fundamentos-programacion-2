#include <stdio.h>
#include <assert.h>

/* Pre: n > 0 */
/* Post: devuelve un m que está en v[0..n - 1], y ningún dato de
   v[0..n - 1] es mayor que m */
int mayor(const int v[], int n) {
  int i, m;
  assert(n > 0);
  m = v[0];
  for (i = 1; i < n; i++) {
    /* Invariante: m es el mayor de v[0..i - 1] */
    if (v[i] > m) {
      m = v[i];
    }
  }
  return m;
}

int main(void) {
  int puntos[5] = {12, 30, 7, 41, 25};
  printf("%d\n", mayor(puntos, 5));
  return 0;
}
