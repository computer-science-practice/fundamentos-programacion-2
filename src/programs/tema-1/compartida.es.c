#include <stdio.h>
#include <stdlib.h>

typedef struct nodo {
  int dato;
  struct nodo *sig;
} tNodo;

typedef struct {
  tNodo *primero;
} tLista;

int main(void) {
  tLista a, b;
  a.primero = malloc(sizeof(tNodo));
  if (a.primero == NULL) {
    return 1;
  }
  a.primero->dato = 2;
  a.primero->sig = NULL;
  b = a;
  b.primero->dato = 100;
  printf("%d\n", a.primero->dato);
  free(a.primero);
  return 0;
}
