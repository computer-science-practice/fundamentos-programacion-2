#include <stdio.h>
#include <stdlib.h>

typedef struct node {
  int item;
  struct node *next;
  struct node *prev;
} tNode;

typedef struct {
  tNode *first;
  tNode *last;
} tList;

/* Pre: p is a node of l, or NULL to put x at the start */
/* Post: x is in a new node after p, if there is memory */
void insertAfter(tList *l, tNode *p, int x) {
  tNode *n = malloc(sizeof(tNode));
  if (n != NULL) {
    n->item = x;
    n->prev = p;
    if (p == NULL) {
      n->next = l->first;
    } else {
      n->next = p->next;
    }
    if (n->prev == NULL) {
      l->first = n;
    } else {
      n->prev->next = n;
    }
    if (n->next == NULL) {
      l->last = n;
    } else {
      n->next->prev = n;
    }
  }
}

/* Pre: p is a node of l */
/* Post: p is no longer in l, and its memory is free */
void takeOut(tList *l, tNode *p) {
  if (p->prev == NULL) {
    l->first = p->next;
  } else {
    p->prev->next = p->next;
  }
  if (p->next == NULL) {
    l->last = p->prev;
  } else {
    p->next->prev = p->prev;
  }
  free(p);
}

void show(const tList *l) {
  tNode *p;
  for (p = l->first; p != NULL; p = p->next) {
    printf("%d ", p->item);
  }
  printf("\n");
}

void showBackwards(const tList *l) {
  tNode *p;
  for (p = l->last; p != NULL; p = p->prev) {
    printf("%d ", p->item);
  }
  printf("\n");
}

int main(void) {
  tList l = {NULL, NULL};
  insertAfter(&l, NULL, 3);
  insertAfter(&l, l.last, 8);
  insertAfter(&l, l.first, 5);
  show(&l);
  showBackwards(&l);
  takeOut(&l, l.first->next);
  show(&l);
  while (l.first != NULL) {
    takeOut(&l, l.first);
  }
  return 0;
}
