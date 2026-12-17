#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define LARGO 20

typedef struct ingrediente {
  char nombre[LARGO + 1];
  int gramos;
  struct ingrediente *sig;
} tIngrediente;

typedef struct receta {
  char nombre[LARGO + 1];
  tIngrediente *primero;
  struct receta *sig;
} tReceta;

typedef struct {
  tReceta *primera;
} tRecetario;

/* Pre: nombre tiene LARGO letras como mucho */
/* Post: r tiene un ingrediente más, si hay memoria */
void ponerIngrediente(tReceta *r, const char nombre[], int gramos) {
  tIngrediente *n = malloc(sizeof(tIngrediente));
  if (n != NULL) {
    strcpy(n->nombre, nombre);
    n->gramos = gramos;
    n->sig = r->primero;
    r->primero = n;
  }
}

/* Pre: nombre tiene LARGO letras como mucho */
/* Post: devuelve la receta nueva, sin ingredientes, o NULL si no hay memoria */
tReceta *ponerReceta(tRecetario *l, const char nombre[]) {
  tReceta *n = malloc(sizeof(tReceta));
  if (n != NULL) {
    strcpy(n->nombre, nombre);
    n->primero = NULL;
    n->sig = l->primera;
    l->primera = n;
  }
  return n;
}

/* Post: devuelve lo que pesan todos los ingredientes de r */
int peso(const tReceta *r) {
  tIngrediente *p;
  int total = 0;
  for (p = r->primero; p != NULL; p = p->sig) {
    total = total + p->gramos;
  }
  return total;
}

void escribir(const tRecetario *l) {
  tReceta *r;
  for (r = l->primera; r != NULL; r = r->sig) {
    printf("%s: %d g\n", r->nombre, peso(r));
  }
}

/* Post: r se queda sin ingredientes */
void vaciarReceta(tReceta *r) {
  tIngrediente *p;
  while (r->primero != NULL) {
    p = r->primero;
    r->primero = p->sig;
    free(p);
  }
}

/* Post: l se queda sin recetas, y no queda nada reservado */
void vaciar(tRecetario *l) {
  tReceta *r;
  while (l->primera != NULL) {
    r = l->primera;
    l->primera = r->sig;
    vaciarReceta(r);
    free(r);
  }
}

int main(void) {
  tRecetario l = {NULL};
  tReceta *r = NULL;
  char orden;
  char nombre[LARGO + 1];
  int gramos;
  while (scanf(" %c %20s", &orden, nombre) == 2) {
    if (orden == 'R') {
      r = ponerReceta(&l, nombre);
    } else if (scanf("%d", &gramos) == 1 && r != NULL) {
      ponerIngrediente(r, nombre, gramos);
    }
  }
  escribir(&l);
  vaciar(&l);
  return 0;
}
