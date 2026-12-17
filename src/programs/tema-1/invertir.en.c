#include <stdio.h>
#include <stdlib.h>

typedef struct node {
  int item;
  struct node *next;
} tNode;

typedef struct {
  tNode *first;
} tList;

void reverse(tList *l) {
  tNode *done, *p, *rest;
  done = NULL;
  p = l->first;
  while (p != NULL) {
    rest = p->next;
    p->next = done;
    done = p;
    p = rest;
  }
  l->first = done;
}

void insertFirst(tList *l, int x) {
  tNode *n;
  n = malloc(sizeof(tNode));
  if (n != NULL) {
    n->item = x;
    n->next = l->first;
    l->first = n;
  }
}

void show(const tList *l) {
  tNode *p;
  for (p = l->first; p != NULL; p = p->next) {
    printf("%d ", p->item);
  }
  printf("\n");
}

void clear(tList *l) {
  tNode *p;
  while (l->first != NULL) {
    p = l->first;
    l->first = p->next;
    free(p);
  }
}

int main(void) {
  tList l;
  int i, n;
  l.first = NULL;
  scanf("%d", &n);
  for (i = n; i >= 1; i--) {
    insertFirst(&l, i);
  }
  reverse(&l);
  show(&l);
  clear(&l);
  return 0;
}
