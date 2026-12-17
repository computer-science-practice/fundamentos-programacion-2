#include <stdio.h>
#include <stdlib.h>

typedef struct nodo {
  int dato;
  struct nodo *sig;
  struct nodo *ant;
} tNodo;

typedef struct {
  tNodo base;
} tLista;

/* Post: l queda sin datos */
void crear(tLista *l) {
  l->base.ant = &l->base;
  l->base.sig = &l->base;
}

/* Pre: p es un nodo de una lista, o su base */
/* Post: x está en un nodo nuevo detrás de p, si hay memoria */
void insertarDetras(tNodo *p, int x) {
  tNodo *n = malloc(sizeof(tNodo));
  if (n != NULL) {
    n->dato = x;
    n->ant = p;
    n->sig = p->sig;
    n->ant->sig = n;
    n->sig->ant = n;
  }
}

/* Pre: p es un nodo de una lista, y no su base */
/* Post: p ya no está en la lista, y su memoria queda libre */
void quitar(tNodo *p) {
  p->ant->sig = p->sig;
  p->sig->ant = p->ant;
  free(p);
}

void escribir(const tLista *l) {
  tNodo *p;
  for (p = l->base.sig; p != &l->base; p = p->sig) {
    printf("%d ", p->dato);
  }
  printf("\n");
}

int main(void) {
  tLista l;
  crear(&l);
  insertarDetras(&l.base, 3);
  insertarDetras(l.base.ant, 8);
  escribir(&l);
  while (l.base.sig != &l.base) {
    quitar(l.base.sig);
  }
  escribir(&l);
  return 0;
}
