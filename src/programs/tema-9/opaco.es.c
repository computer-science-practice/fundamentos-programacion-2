//// conjunto.h
#ifndef CONJUNTO_H
#define CONJUNTO_H

#include <stdbool.h>
#define LIMITE 100

/* Un conjunto de enteros de 0 a LIMITE - 1, sin repetidos */
typedef struct conjunto tConjunto;

/* Post: devuelve un conjunto sin datos, o NULL si no hay memoria */
tConjunto *crear(void);

/* Post: libera c, que ya no se puede usar */
void borrar(tConjunto *c);

/* Pre: 0 <= x < LIMITE */
/* Post: x está en c, y los demás siguen como estaban */
void meter(tConjunto *c, int x);

/* Post: x no está en c, y los demás siguen como estaban */
void sacar(tConjunto *c, int x);

/* Post: devuelve si x está en c */
bool esta(const tConjunto *c, int x);

/* Post: devuelve cuántos datos hay en c */
int cuantos(const tConjunto *c);

#endif

//// conjunto.c
#include <assert.h>
#include <stdlib.h>
#include "conjunto.h"

struct conjunto {
  int v[LIMITE];
  int n;
};

/* Invariante: 0 <= n <= LIMITE, y v[0..n - 1] va de menor a mayor
   y sin repetidos */

/* Post: devuelve la primera posición con un dato >= x, o n si no hay */
static int lugar(const tConjunto *c, int x) {
  int ini = 0;
  int fin = c->n;
  int m;
  while (ini < fin) {
    m = (ini + fin) / 2;
    if (c->v[m] < x) {
      ini = m + 1;
    } else {
      fin = m;
    }
  }
  return ini;
}

tConjunto *crear(void) {
  tConjunto *c = malloc(sizeof(tConjunto));
  if (c != NULL) {
    c->n = 0;
  }
  return c;
}

void borrar(tConjunto *c) {
  free(c);
}

void meter(tConjunto *c, int x) {
  int p, i;
  assert(0 <= x && x < LIMITE);
  p = lugar(c, x);
  if (p == c->n || c->v[p] != x) {
    for (i = c->n; i > p; i--) {
      c->v[i] = c->v[i - 1];
    }
    c->v[p] = x;
    c->n++;
  }
}

void sacar(tConjunto *c, int x) {
  int p = lugar(c, x);
  int i;
  if (p < c->n && c->v[p] == x) {
    for (i = p; i < c->n - 1; i++) {
      c->v[i] = c->v[i + 1];
    }
    c->n--;
  }
}

bool esta(const tConjunto *c, int x) {
  int p = lugar(c, x);
  return p < c->n && c->v[p] == x;
}

int cuantos(const tConjunto *c) {
  return c->n;
}

//// main.c
#include <stdio.h>
#include "conjunto.h"

int main(void) {
  tConjunto *socios = crear();
  int x;
  if (socios == NULL) {
    return 1;
  }
  while (scanf("%d", &x) == 1) {
    meter(socios, x);
  }
  printf("Han venido %d socios\n", cuantos(socios));
  if (esta(socios, 30)) {
    printf("El 30 ha venido\n");
    sacar(socios, 30);
  }
  printf("Sin el 30, %d\n", cuantos(socios));
  borrar(socios);
  return 0;
}
