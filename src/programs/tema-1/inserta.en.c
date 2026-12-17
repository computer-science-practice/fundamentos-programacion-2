#include <stdio.h>
#include <stdlib.h>

typedef struct node {
  int item;
  struct node *next;
} tNode;

void insertFirst(tNode **first, int x) {
  tNode *n;
  n = malloc(sizeof(tNode));
  if (n != NULL) {
    n->item = x;
    n->next = *first;
    *first = n;
  }
}

int main(void) {
  tNode *list, *p;
  list = NULL;
  insertFirst(&list, 8);
  insertFirst(&list, 3);
  while (list != NULL) {
    p = list;
    printf("%d\n", p->item);
    list = p->next;
    free(p);
  }
  return 0;
}
