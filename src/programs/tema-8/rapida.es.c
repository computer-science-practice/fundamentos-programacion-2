#include <stdio.h>
#define MAX 100

void intercambiar(int *a, int *b) {
  int aux = *a;
  *a = *b;
  *b = aux;
}

/* Pre: ini <= fin */
/* Post: devuelve p, la posición del pivote. Los de v[ini..p - 1] son menores
   que él, y los de v[p + 1..fin], mayores o iguales */
int partir(int v[], int ini, int fin) {
  int pivote = v[fin];
  int p = ini;
  int i;
  for (i = ini; i < fin; i++) {
    if (v[i] < pivote) {
      intercambiar(&v[i], &v[p]);
      p++;
    }
  }
  intercambiar(&v[p], &v[fin]);
  return p;
}

/* Post: v[ini..fin] tiene los mismos datos, de menor a mayor */
void ordenar(int v[], int ini, int fin) {
  int p;
  if (ini < fin) {
    p = partir(v, ini, fin);
    ordenar(v, ini, p - 1);
    ordenar(v, p + 1, fin);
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
