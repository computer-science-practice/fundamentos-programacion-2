#include <stdio.h>
#define MAX 20

/* Una tarea pendiente: llevar n discos de un palo a otro */
typedef struct {
  int n;
  char de, a, otro;
} tTarea;

typedef struct {
  tTarea tareas[MAX];
  int cuantas;
} tPila;

void apuntar(tPila *p, int n, char de, char a, char otro) {
  tTarea t;
  t.n = n;
  t.de = de;
  t.a = a;
  t.otro = otro;
  p->tareas[p->cuantas] = t;
  p->cuantas++;
}

/* Pre: 1 <= n <= 8 */
/* Post: se ven los movimientos para llevar n discos de A a C */
void hanoi(int n) {
  tPila p;
  tTarea t;
  p.cuantas = 0;
  apuntar(&p, n, 'A', 'C', 'B');
  while (p.cuantas > 0) {
    p.cuantas--;
    t = p.tareas[p.cuantas];
    if (t.n == 1) {
      printf("%c -> %c\n", t.de, t.a);
    } else {
      /* Al revés: la última que se apunta es la primera que se hace */
      apuntar(&p, t.n - 1, t.otro, t.a, t.de);
      apuntar(&p, 1, t.de, t.a, t.otro);
      apuntar(&p, t.n - 1, t.de, t.otro, t.a);
    }
  }
}

int main(void) {
  int n;
  scanf("%d", &n);
  hanoi(n);
  return 0;
}
