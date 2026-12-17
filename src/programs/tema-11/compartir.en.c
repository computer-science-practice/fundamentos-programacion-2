#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define LENGTH 4

typedef struct {
  char name[LENGTH + 1];
  int phone;
} tMember;

typedef struct node {
  tMember *member;
  struct node *next;
} tNode;

/* Pre: name has LENGTH letters at most */
/* Post: returns a new member, or NULL if there is no memory */
tMember *newMember(const char name[], int phone) {
  tMember *s = malloc(sizeof(tMember));
  if (s != NULL) {
    strcpy(s->name, name);
    s->phone = phone;
  }
  return s;
}

/* Post: s is the first one in the list, if there is memory */
void signUp(tNode **list, tMember *s) {
  tNode *n = malloc(sizeof(tNode));
  if (n != NULL) {
    n->member = s;
    n->next = *list;
    *list = n;
  }
}

void show(const tNode *p) {
  for (; p != NULL; p = p->next) {
    printf("%s %d\n", p->member->name, p->member->phone);
  }
}

/* Post: the list is left empty; the members still exist */
void empty(tNode **list) {
  tNode *p;
  while (*list != NULL) {
    p = *list;
    *list = p->next;
    free(p);
  }
}

int main(void) {
  tNode *chess = NULL;
  tNode *theatre = NULL;
  tMember *ana = newMember("Ana", 611);
  if (ana != NULL) {
    signUp(&chess, ana);
    signUp(&theatre, ana);
    if (theatre != NULL) {
      theatre->member->phone = 699;
    }
    show(chess);
  }
  empty(&chess);
  empty(&theatre);
  free(ana);
  return 0;
}
