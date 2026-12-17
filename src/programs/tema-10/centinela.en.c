#include <stdio.h>
#include <stdlib.h>

typedef struct node {
  int item;
  struct node *next;
  struct node *prev;
} tNode;

typedef struct {
  tNode base;
} tList;

/* Post: l is left without items */
void create(tList *l) {
  l->base.prev = &l->base;
  l->base.next = &l->base;
}

/* Pre: p is a node of a list, or its base */
/* Post: x is in a new node after p, if there is memory */
void insertAfter(tNode *p, int x) {
  tNode *n = malloc(sizeof(tNode));
  if (n != NULL) {
    n->item = x;
    n->prev = p;
    n->next = p->next;
    n->prev->next = n;
    n->next->prev = n;
  }
}

/* Pre: p is a node of a list, and not its base */
/* Post: p is no longer in the list, and its memory is free */
void takeOut(tNode *p) {
  p->prev->next = p->next;
  p->next->prev = p->prev;
  free(p);
}

void show(const tList *l) {
  tNode *p;
  for (p = l->base.next; p != &l->base; p = p->next) {
    printf("%d ", p->item);
  }
  printf("\n");
}

int main(void) {
  tList l;
  create(&l);
  insertAfter(&l.base, 3);
  insertAfter(l.base.prev, 8);
  show(&l);
  while (l.base.next != &l.base) {
    takeOut(l.base.next);
  }
  show(&l);
  return 0;
}
