#include <stdio.h>
#include <stdlib.h>

typedef struct nodo {
  int dato;
  struct nodo *sig;
} tNodo;

void insertarPrimero(tNodo **primero, int x) {
  tNodo *n;
  n = malloc(sizeof(tNodo));
  if (n != NULL) {
    n->dato = x;
    n->sig = *primero;
    *primero = n;
  }
}

int main(void) {
  tNodo *lista, *p;
  lista = NULL;
  insertarPrimero(&lista, 8);
  insertarPrimero(&lista, 3);
  while (lista != NULL) {
    p = lista;
    printf("%d\n", p->dato);
    lista = p->sig;
    free(p);
  }
  return 0;
}
