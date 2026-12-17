#include <stdio.h>
#include <assert.h>
#define DIAS 7
#define META 20

/* Post: v[0..n - 1] son los números leídos, en orden */
void leer(int v[], int n) {
  int i;
  for (i = 0; i < n; i++) {
    scanf("%d", &v[i]);
  }
}

/* Pre: largo >= 0 */
/* Post: se ve una línea con tantos * como diga largo */
void dibujarBarra(int largo) {
  int i;
  assert(largo >= 0);
  for (i = 0; i < largo; i++) {
    printf("*");
  }
  printf("\n");
}

/* Post: se ve una barra por día, con un * por cada 5 largos */
void dibujar(const int v[], int n) {
  int i;
  for (i = 0; i < n; i++) {
    dibujarBarra(v[i] / 5);
  }
}

/* Pre: 0 <= desde <= n */
/* Post: devuelve cuántos días seguidos llegan a meta, contando desde ese */
int rachaDesde(const int v[], int n, int desde, int meta) {
  int i = desde;
  while (i < n && v[i] >= meta) {
    i++;
  }
  return i - desde;
}

/* Pre: n >= 0 */
/* Post: devuelve cuántos días seguidos, como mucho, llegan a meta */
int mejorRacha(const int v[], int n, int meta) {
  int i, racha, mejor = 0;
  for (i = 0; i < n; i++) {
    racha = rachaDesde(v, n, i, meta);
    if (racha > mejor) {
      mejor = racha;
    }
  }
  return mejor;
}

int main(void) {
  int largos[DIAS];
  leer(largos, DIAS);
  dibujar(largos, DIAS);
  printf("Mejor racha: %d\n", mejorRacha(largos, DIAS, META));
  return 0;
}
