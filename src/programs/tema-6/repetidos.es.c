#include <stdio.h>
#include <stdbool.h>
#define MAX 200

/* Pre: n >= 0 */
/* Post: devuelve si hay dos datos iguales en v[0..n - 1] */
bool hayRepetidos(const int v[], int n) {
  int i, j;
  for (i = 0; i < n; i++) {
    for (j = i + 1; j < n; j++) {
      if (v[i] == v[j]) {
        return true;
      }
    }
  }
  return false;
}

int main(void) {
  int v[MAX];
  int i, n, ultimo;
  scanf("%d %d", &n, &ultimo);
  for (i = 0; i < n; i++) {
    v[i] = i + 1;
  }
  v[n - 1] = ultimo;
  if (hayRepetidos(v, n)) {
    printf("Hay repetidos\n");
  } else {
    printf("Todos distintos\n");
  }
  return 0;
}
