#include <stdio.h>
#define MAX 100

/* Pre: v[ini..m] y v[m + 1..fin] están ordenados, y fin - ini < MAX */
/* Post: v[ini..fin] tiene los mismos datos, de menor a mayor */
void mezclar(int v[], int ini, int m, int fin) {
  int aux[MAX];
  int i = ini;
  int j = m + 1;
  int k;
  for (k = 0; k <= fin - ini; k++) {
    if (j > fin || (i <= m && v[i] <= v[j])) {
      aux[k] = v[i];
      i++;
    } else {
      aux[k] = v[j];
      j++;
    }
  }
  for (k = 0; k <= fin - ini; k++) {
    v[ini + k] = aux[k];
  }
}

/* Post: v[ini..fin] tiene los mismos datos, de menor a mayor */
void ordenar(int v[], int ini, int fin) {
  int m;
  if (ini < fin) {
    m = (ini + fin) / 2;
    ordenar(v, ini, m);
    ordenar(v, m + 1, fin);
    mezclar(v, ini, m, fin);
  }
}

int main(void) {
  int v[MAX];
  int i, n;
  scanf("%d", &n);
  for (i = 0; i < n; i++) {
    scanf("%d", &v[i]);
  }
  ordenar(v, 0, n - 1);
  for (i = 0; i < n; i++) {
    printf("%d ", v[i]);
  }
  printf("\n");
  return 0;
}
