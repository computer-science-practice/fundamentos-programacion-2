#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct node {
  int item;
  struct node *next;
} tNode;

typedef struct {
  tNode *first;
} tList;

void insertFirst(tList *l, int x) {
  tNode *n;
  n = malloc(sizeof(tNode));
  if (n != NULL) {
    n->item = x;
    n->next = l->first;
    l->first = n;
  }
}

void clear(tList *l) {
  tNode *p;
  while (l->first != NULL) {
    p = l->first;
    l->first = p->next;
    free(p);
  }
}

/* Makes in copy a new list, equal to l. If memory runs out,
   copy is left empty and it returns false. The caller frees. */
bool duplicate(const tList *l, tList *copy) {
  tNode *p, *n, *last;
  copy->first = NULL;
  last = NULL;
  for (p = l->first; p != NULL; p = p->next) {
    n = malloc(sizeof(tNode));
    if (n == NULL) {
      clear(copy);
      return false;
    }
    n->item = p->item;
    n->next = NULL;
    if (last == NULL) {
      copy->first = n;
    } else {
      last->next = n;
    }
    last = n;
  }
  return true;
}

void show(const tList *l) {
  tNode *p;
  for (p = l->first; p != NULL; p = p->next) {
    printf("%d ", p->item);
  }
  printf("\n");
}

int main(void) {
  tList a, b;
  a.first = NULL;
  insertFirst(&a, 6);
  insertFirst(&a, 2);
  if (duplicate(&a, &b)) {
    b.first->item = 100;
    show(&a);
    show(&b);
    clear(&b);
  }
  clear(&a);
  return 0;
}
