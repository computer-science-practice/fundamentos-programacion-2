#include <stdio.h>
#include <stdlib.h>

typedef struct nodo {
  int dato;
  struct nodo *sig;
} tNodo;

/* Pre: la lista que empieza en p está ordenada */
/* Post: devuelve el principio de la misma lista con x en su sitio.
   Si no queda memoria, la lista no cambia. */
tNodo *insertar(tNodo *p, int x) {
  tNodo *n;
  if (p == NULL || x <= p->dato) {
    n = malloc(sizeof(tNodo));
    if (n == NULL) {
      return p;
    }
    n->dato = x;
    n->sig = p;
    return n;
  }
  p->sig = insertar(p->sig, x);
  return p;
}

void escribir(const tNodo *p) {
  if (p != NULL) {
    printf("%d ", p->dato);
    escribir(p->sig);
  }
}

void liberar(tNodo *p) {
  if (p != NULL) {
    liberar(p->sig);
    free(p);
  }
}

int main(void) {
  tNodo *lista = NULL;
  lista = insertar(lista, 7);
  lista = insertar(lista, 2);
  lista = insertar(lista, 5);
  escribir(lista);
  printf("\n");
  liberar(lista);
  return 0;
}
