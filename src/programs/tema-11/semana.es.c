#include <stdio.h>
#include <stdlib.h>
#define DIAS 7

typedef struct nodo {
  int minutos;
  struct nodo *sig;
} tNodo;

typedef struct {
  tNodo *dia[DIAS];
} tSemana;

/* Post: s queda sin tareas */
void crear(tSemana *s) {
  int d;
  for (d = 0; d < DIAS; d++) {
    s->dia[d] = NULL;
  }
}

/* Pre: 0 <= d < DIAS */
/* Post: el día d tiene una tarea más, si hay memoria */
void poner(tSemana *s, int d, int minutos) {
  tNodo *n = malloc(sizeof(tNodo));
  if (n != NULL) {
    n->minutos = minutos;
    n->sig = s->dia[d];
    s->dia[d] = n;
  }
}

/* Pre: 0 <= d < DIAS */
/* Post: devuelve los minutos que suman las tareas del día d */
int ocupado(const tSemana *s, int d) {
  tNodo *p;
  int total = 0;
  for (p = s->dia[d]; p != NULL; p = p->sig) {
    total = total + p->minutos;
  }
  return total;
}

/* Post: s queda sin tareas, y no queda nada reservado */
void vaciar(tSemana *s) {
  tNodo *p;
  int d;
  for (d = 0; d < DIAS; d++) {
    while (s->dia[d] != NULL) {
      p = s->dia[d];
      s->dia[d] = p->sig;
      free(p);
    }
  }
}

int main(void) {
  tSemana s;
  int d;
  int minutos;
  crear(&s);
  while (scanf("%d %d", &d, &minutos) == 2) {
    if (d >= 0 && d < DIAS) {
      poner(&s, d, minutos);
    }
  }
  for (d = 0; d < DIAS; d++) {
    if (s.dia[d] != NULL) {
      printf("Día %d: %d minutos\n", d, ocupado(&s, d));
    }
  }
  vaciar(&s);
  return 0;
}
