#include <stdio.h>
#include <stdlib.h>

typedef struct nodo {
  int dato;
  struct nodo *sig;
  struct nodo *ant;
} tNodo;

typedef struct {
  tNodo *primero;
  tNodo *ultimo;
} tLista;

/* Pre: p es un nodo de l, o NULL para poner x al principio */
/* Post: x está en un nodo nuevo detrás de p, si hay memoria */
void insertarDetras(tLista *l, tNodo *p, int x) {
  tNodo *n = malloc(sizeof(tNodo));
  if (n != NULL) {
    n->dato = x;
    n->ant = p;
    if (p == NULL) {
      n->sig = l->primero;
    } else {
      n->sig = p->sig;
    }
    if (n->ant == NULL) {
      l->primero = n;
    } else {
      n->ant->sig = n;
    }
    if (n->sig == NULL) {
      l->ultimo = n;
    } else {
      n->sig->ant = n;
    }
  }
}

/* Pre: p es un nodo de l */
/* Post: p ya no está en l, y su memoria queda libre */
void quitar(tLista *l, tNodo *p) {
  if (p->ant == NULL) {
    l->primero = p->sig;
  } else {
    p->ant->sig = p->sig;
  }
  if (p->sig == NULL) {
    l->ultimo = p->ant;
  } else {
    p->sig->ant = p->ant;
  }
  free(p);
}

void escribir(const tLista *l) {
  tNodo *p;
  for (p = l->primero; p != NULL; p = p->sig) {
    printf("%d ", p->dato);
  }
  printf("\n");
}

void escribirAlReves(const tLista *l) {
  tNodo *p;
  for (p = l->ultimo; p != NULL; p = p->ant) {
    printf("%d ", p->dato);
  }
  printf("\n");
}

int main(void) {
  tLista l = {NULL, NULL};
  insertarDetras(&l, NULL, 3);
  insertarDetras(&l, l.ultimo, 8);
  insertarDetras(&l, l.primero, 5);
  escribir(&l);
  escribirAlReves(&l);
  quitar(&l, l.primero->sig);
  escribir(&l);
  while (l.primero != NULL) {
    quitar(&l, l.primero);
  }
  return 0;
}
