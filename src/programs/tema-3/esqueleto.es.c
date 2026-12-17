#include <stdio.h>
#include <assert.h>
#define DIAS 7
#define META 20

/* Post: v[0..n - 1] son los largos de cada día */
void leer(int v[], int n) {
  int i;
  /* Provisional: datos fijos */
  for (i = 0; i < n; i++) {
    v[i] = 10 + 5 * i;
  }
}

/* Post: se ve una barra por día */
void dibujar(const int v[], int n) {
  printf("(aquí, las barras)\n");
}

/* Pre: n >= 0 */
/* Post: devuelve cuántos días seguidos, como mucho, llegan a meta */
int mejorRacha(const int v[], int n, int meta) {
  return 0;
}

int main(void) {
  int largos[DIAS];
  leer(largos, DIAS);
  dibujar(largos, DIAS);
  printf("Mejor racha: %d\n", mejorRacha(largos, DIAS, META));
  return 0;
}
