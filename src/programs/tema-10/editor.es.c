#include <stdio.h>
#include <stdlib.h>

typedef struct nodo {
  char letra;
  struct nodo *sig;
  struct nodo *ant;
} tNodo;

/* El cursor va justo detrás del nodo cursor; al principio, detrás de la base */
typedef struct {
  tNodo base;
  tNodo *cursor;
} tTexto;

void crear(tTexto *t) {
  t->base.ant = &t->base;
  t->base.sig = &t->base;
  t->cursor = &t->base;
}

/* Post: c está donde el cursor, y el cursor, detrás de c */
void teclear(tTexto *t, char c) {
  tNodo *n = malloc(sizeof(tNodo));
  if (n != NULL) {
    n->letra = c;
    n->ant = t->cursor;
    n->sig = t->cursor->sig;
    n->ant->sig = n;
    n->sig->ant = n;
    t->cursor = n;
  }
}

/* Post: se borra la letra de delante del cursor, si la hay */
void borrar(tTexto *t) {
  tNodo *p = t->cursor;
  if (p != &t->base) {
    t->cursor = p->ant;
    p->ant->sig = p->sig;
    p->sig->ant = p->ant;
    free(p);
  }
}

void izquierda(tTexto *t) {
  if (t->cursor != &t->base) {
    t->cursor = t->cursor->ant;
  }
}

void derecha(tTexto *t) {
  if (t->cursor->sig != &t->base) {
    t->cursor = t->cursor->sig;
  }
}

void escribir(const tTexto *t) {
  tNodo *p;
  for (p = t->base.sig; p != &t->base; p = p->sig) {
    printf("%c", p->letra);
  }
  printf("\n");
}

int main(void) {
  tTexto t;
  char c;
  crear(&t);
  while (scanf(" %c", &c) == 1) {
    if (c == '<') {
      izquierda(&t);
    } else if (c == '>') {
      derecha(&t);
    } else if (c == '-') {
      borrar(&t);
    } else {
      teclear(&t, c);
    }
  }
  escribir(&t);
  while (t.base.sig != &t.base) {
    derecha(&t);
    borrar(&t);
  }
  return 0;
}
