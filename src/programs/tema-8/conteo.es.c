#include <stdio.h>
#define MAX 100
#define NOTAS 11

/* Pre: los datos de v[0..n - 1] están entre 0 y NOTAS - 1 */
/* Post: v[0..n - 1] tiene los mismos datos, de menor a mayor */
void ordenar(int v[], int n) {
  int veces[NOTAS] = {0};
  int i, nota;
  int p = 0;
  for (i = 0; i < n; i++) {
    veces[v[i]]++;
  }
  for (nota = 0; nota < NOTAS; nota++) {
    for (i = 0; i < veces[nota]; i++) {
      v[p] = nota;
      p++;
    }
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
