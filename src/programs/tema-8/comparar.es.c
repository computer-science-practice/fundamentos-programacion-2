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
void ordenarMezcla(int v[], int ini, int fin) {
  int m;
  if (ini < fin) {
    m = (ini + fin) / 2;
    ordenarMezcla(v, ini, m);
    ordenarMezcla(v, m + 1, fin);
    mezclar(v, ini, m, fin);
  }
}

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
void ordenarRapida(int v[], int ini, int fin) {
  int p;
  if (ini < fin) {
    p = partir(v, ini, fin);
    ordenarRapida(v, ini, p - 1);
    ordenarRapida(v, p + 1, fin);
  }
}

/* Post: v[0..n - 1] tiene los mismos datos, de menor a mayor */
void ordenarInsercion(int v[], int n) {
  int i, j, x;
  for (i = 1; i < n; i++) {
    x = v[i];
    j = i;
    while (j > 0 && v[j - 1] > x) {
      v[j] = v[j - 1];
      j--;
    }
    v[j] = x;
  }
}

/* Post: rellena v con n datos: desordenados si tipo es 0, ya ordenados si es 1 */
void rellenar(int v[], int n, int tipo) {
  int i;
  for (i = 0; i < n; i++) {
    if (tipo == 0) {
      v[i] = i * i * 7 % 101;
    } else {
      v[i] = i;
    }
  }
}

int main(void) {
  int v[MAX];
  int n, tipo;
  scanf("%d %d", &n, &tipo);
  rellenar(v, n, tipo);
  ordenarInsercion(v, n);
  printf("%d %d\n", v[0], v[n - 1]);
  rellenar(v, n, tipo);
  ordenarMezcla(v, 0, n - 1);
  printf("%d %d\n", v[0], v[n - 1]);
  rellenar(v, n, tipo);
  ordenarRapida(v, 0, n - 1);
  printf("%d %d\n", v[0], v[n - 1]);
  return 0;
}
