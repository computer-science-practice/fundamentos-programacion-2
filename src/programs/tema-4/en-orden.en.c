#include <stdio.h>
#include <stdlib.h>

typedef struct node {
  int item;
  struct node *next;
} tNode;

/* Pre: the list that starts at p is sorted */
/* Post: returns the start of the same list with x in its place.
   If there is no memory left, the list does not change. */
tNode *insert(tNode *p, int x) {
  tNode *n;
  if (p == NULL || x <= p->item) {
    n = malloc(sizeof(tNode));
    if (n == NULL) {
      return p;
    }
    n->item = x;
    n->next = p;
    return n;
  }
  p->next = insert(p->next, x);
  return p;
}

void show(const tNode *p) {
  if (p != NULL) {
    printf("%d ", p->item);
    show(p->next);
  }
}

void release(tNode *p) {
  if (p != NULL) {
    release(p->next);
    free(p);
  }
}

int main(void) {
  tNode *list = NULL;
  list = insert(list, 7);
  list = insert(list, 2);
  list = insert(list, 5);
  show(list);
  printf("\n");
  release(list);
  return 0;
}
