#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define LARGO 4

typedef struct {
  char nombre[LARGO + 1];
  int telefono;
} tSocio;

typedef struct nodo {
  tSocio *socio;
  struct nodo *sig;
} tNodo;

/* Pre: nombre tiene LARGO letras como mucho */
/* Post: devuelve un socio nuevo, o NULL si no hay memoria */
tSocio *nuevoSocio(const char nombre[], int telefono) {
  tSocio *s = malloc(sizeof(tSocio));
  if (s != NULL) {
    strcpy(s->nombre, nombre);
    s->telefono = telefono;
  }
  return s;
}

/* Post: s está el primero de la lista, si hay memoria */
void apuntar(tNodo **lista, tSocio *s) {
  tNodo *n = malloc(sizeof(tNodo));
  if (n != NULL) {
    n->socio = s;
    n->sig = *lista;
    *lista = n;
  }
}

void escribir(const tNodo *p) {
  for (; p != NULL; p = p->sig) {
    printf("%s %d\n", p->socio->nombre, p->socio->telefono);
  }
}

/* Post: la lista queda vacía; los socios siguen existiendo */
void vaciar(tNodo **lista) {
  tNodo *p;
  while (*lista != NULL) {
    p = *lista;
    *lista = p->sig;
    free(p);
  }
}

int main(void) {
  tNodo *ajedrez = NULL;
  tNodo *teatro = NULL;
  tSocio *ana = nuevoSocio("Ana", 611);
  if (ana != NULL) {
    apuntar(&ajedrez, ana);
    apuntar(&teatro, ana);
    if (teatro != NULL) {
      teatro->socio->telefono = 699;
    }
    escribir(ajedrez);
  }
  vaciar(&ajedrez);
  vaciar(&teatro);
  free(ana);
  return 0;
}
