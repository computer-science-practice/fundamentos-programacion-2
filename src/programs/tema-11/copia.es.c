#include <stdio.h>
#include <stdlib.h>

typedef struct nodo {
  int dato;
  struct nodo *sig;
} tNodo;

typedef struct grupo {
  tNodo *primero;
  struct grupo *sig;
} tGrupo;

/* Post: devuelve una copia de la lista que empieza en p, si hay memoria */
tNodo *copiarNodos(const tNodo *p) {
  tNodo *n = NULL;
  if (p != NULL) {
    n = malloc(sizeof(tNodo));
    if (n != NULL) {
      n->dato = p->dato;
      n->sig = copiarNodos(p->sig);
    }
  }
  return n;
}

/* Post: devuelve una copia de los grupos, con sus listas, si hay memoria */
tGrupo *copiarGrupos(const tGrupo *g) {
  tGrupo *n = NULL;
  if (g != NULL) {
    n = malloc(sizeof(tGrupo));
    if (n != NULL) {
      n->primero = copiarNodos(g->primero);
      n->sig = copiarGrupos(g->sig);
    }
  }
  return n;
}

/* Post: todo lo que cuelga de p queda libre */
void liberarNodos(tNodo *p) {
  if (p != NULL) {
    liberarNodos(p->sig);
    free(p);
  }
}

/* Post: todo lo que cuelga de g queda libre */
void liberarGrupos(tGrupo *g) {
  if (g != NULL) {
    liberarNodos(g->primero);
    liberarGrupos(g->sig);
    free(g);
  }
}

/* Post: devuelve un nodo con x delante de sig */
tNodo *nodo(int x, tNodo *sig) {
  tNodo *n = malloc(sizeof(tNodo));
  if (n != NULL) {
    n->dato = x;
    n->sig = sig;
  }
  return n;
}

int main(void) {
  tGrupo uno = {NULL, NULL};
  tGrupo *copia;
  uno.primero = nodo(3, nodo(8, NULL));
  copia = copiarGrupos(&uno);
  if (copia != NULL && copia->primero != NULL) {
    copia->primero->dato = 5;
    printf("%d %d\n", uno.primero->dato, copia->primero->dato);
  }
  liberarGrupos(copia);
  liberarNodos(uno.primero);
  return 0;
}
