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
  bool marca[LIMITE];
  int n;
};

/* Invariante: marca[x] dice si x está, y n es cuántas marcas
   son verdaderas */

/* Post: devuelve si x puede ser un dato */
static bool cabe(int x) {
  return 0 <= x && x < LIMITE;
}

tConjunto *crear(void) {
  tConjunto *c = malloc(sizeof(tConjunto));
  int x;
  if (c != NULL) {
    for (x = 0; x < LIMITE; x++) {
      c->marca[x] = false;
    }
    c->n = 0;
  }
  return c;
}

void borrar(tConjunto *c) {
  free(c);
}

void meter(tConjunto *c, int x) {
  assert(cabe(x));
  if (!c->marca[x]) {
    c->marca[x] = true;
    c->n++;
  }
}

void sacar(tConjunto *c, int x) {
  if (esta(c, x)) {
    c->marca[x] = false;
    c->n--;
  }
}

bool esta(const tConjunto *c, int x) {
  return cabe(x) && c->marca[x];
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
