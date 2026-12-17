#include <stdio.h>
#include <stdlib.h>

typedef struct node {
  char letter;
  struct node *next;
  struct node *prev;
} tNode;

/* The cursor goes right after the node cursor; at the start, after the base */
typedef struct {
  tNode base;
  tNode *cursor;
} tText;

void create(tText *t) {
  t->base.prev = &t->base;
  t->base.next = &t->base;
  t->cursor = &t->base;
}

/* Post: c is where the cursor was, and the cursor, after c */
void type(tText *t, char c) {
  tNode *n = malloc(sizeof(tNode));
  if (n != NULL) {
    n->letter = c;
    n->prev = t->cursor;
    n->next = t->cursor->next;
    n->prev->next = n;
    n->next->prev = n;
    t->cursor = n;
  }
}

/* Post: the letter before the cursor is erased, if there is one */
void erase(tText *t) {
  tNode *p = t->cursor;
  if (p != &t->base) {
    t->cursor = p->prev;
    p->prev->next = p->next;
    p->next->prev = p->prev;
    free(p);
  }
}

void left(tText *t) {
  if (t->cursor != &t->base) {
    t->cursor = t->cursor->prev;
  }
}

void right(tText *t) {
  if (t->cursor->next != &t->base) {
    t->cursor = t->cursor->next;
  }
}

void show(const tText *t) {
  tNode *p;
  for (p = t->base.next; p != &t->base; p = p->next) {
    printf("%c", p->letter);
  }
  printf("\n");
}

int main(void) {
  tText t;
  char c;
  create(&t);
  while (scanf(" %c", &c) == 1) {
    if (c == '<') {
      left(&t);
    } else if (c == '>') {
      right(&t);
    } else if (c == '-') {
      erase(&t);
    } else {
      type(&t, c);
    }
  }
  show(&t);
  while (t.base.next != &t.base) {
    right(&t);
    erase(&t);
  }
  return 0;
}
