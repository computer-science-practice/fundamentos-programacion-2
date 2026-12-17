#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct nodo {
  int dato;
  struct nodo *sig;
} tNodo;

typedef struct {
  tNodo *primero;
} tLista;

void insertarPrimero(tLista *l, int x) {
  tNodo *n;
  n = malloc(sizeof(tNodo));
  if (n != NULL) {
    n->dato = x;
    n->sig = l->primero;
    l->primero = n;
  }
}

void vaciar(tLista *l) {
  tNodo *p;
  while (l->primero != NULL) {
    p = l->primero;
    l->primero = p->sig;
    free(p);
  }
}

/* Hace en copia una lista nueva, igual que l. Si falta memoria,
   copia queda vacía y devuelve false. Libera quien llama. */
bool duplicar(const tLista *l, tLista *copia) {
  tNodo *p, *n, *ultimo;
  copia->primero = NULL;
  ultimo = NULL;
  for (p = l->primero; p != NULL; p = p->sig) {
    n = malloc(sizeof(tNodo));
    if (n == NULL) {
      vaciar(copia);
      return false;
    }
    n->dato = p->dato;
    n->sig = NULL;
    if (ultimo == NULL) {
      copia->primero = n;
    } else {
      ultimo->sig = n;
    }
    ultimo = n;
  }
  return true;
}

void escribir(const tLista *l) {
  tNodo *p;
  for (p = l->primero; p != NULL; p = p->sig) {
    printf("%d ", p->dato);
  }
  printf("\n");
}

int main(void) {
  tLista a, b;
  a.primero = NULL;
  insertarPrimero(&a, 6);
  insertarPrimero(&a, 2);
  if (duplicar(&a, &b)) {
    b.primero->dato = 100;
    escribir(&a);
    escribir(&b);
    vaciar(&b);
  }
  vaciar(&a);
  return 0;
}
