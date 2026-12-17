#include <stdio.h>
#include <stdlib.h>

typedef struct node {
  int item;
  struct node *next;
} tNode;

typedef struct group {
  tNode *first;
  struct group *next;
} tGroup;

/* Post: returns a copy of the list that starts at p, if there is memory */
tNode *copyNodes(const tNode *p) {
  tNode *n = NULL;
  if (p != NULL) {
    n = malloc(sizeof(tNode));
    if (n != NULL) {
      n->item = p->item;
      n->next = copyNodes(p->next);
    }
  }
  return n;
}

/* Post: returns a copy of the groups, with their lists, if there is memory */
tGroup *copyGroups(const tGroup *g) {
  tGroup *n = NULL;
  if (g != NULL) {
    n = malloc(sizeof(tGroup));
    if (n != NULL) {
      n->first = copyNodes(g->first);
      n->next = copyGroups(g->next);
    }
  }
  return n;
}

/* Post: everything that hangs from p is freed */
void freeNodes(tNode *p) {
  if (p != NULL) {
    freeNodes(p->next);
    free(p);
  }
}

/* Post: everything that hangs from g is freed */
void freeGroups(tGroup *g) {
  if (g != NULL) {
    freeNodes(g->first);
    freeGroups(g->next);
    free(g);
  }
}

/* Post: returns a node with x in front of next */
tNode *node(int x, tNode *next) {
  tNode *n = malloc(sizeof(tNode));
  if (n != NULL) {
    n->item = x;
    n->next = next;
  }
  return n;
}

int main(void) {
  tGroup one = {NULL, NULL};
  tGroup *copy;
  one.first = node(3, node(8, NULL));
  copy = copyGroups(&one);
  if (copy != NULL && copy->first != NULL) {
    copy->first->item = 5;
    printf("%d %d\n", one.first->item, copy->first->item);
  }
  freeGroups(copy);
  freeNodes(one.first);
  return 0;
}
