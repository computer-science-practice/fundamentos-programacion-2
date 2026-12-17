#include <stdio.h>
#include <stdlib.h>

typedef struct node {
  int item;
  struct node *next;
} tNode;

typedef struct {
  tNode *first;
} tList;

int main(void) {
  tList a, b;
  a.first = malloc(sizeof(tNode));
  if (a.first == NULL) {
    return 1;
  }
  a.first->item = 2;
  a.first->next = NULL;
  b = a;
  b.first->item = 100;
  printf("%d\n", a.first->item);
  free(a.first);
  return 0;
}
