#include <stdio.h>
#include <stdlib.h>
#define DAYS 7

typedef struct node {
  int minutes;
  struct node *next;
} tNode;

typedef struct {
  tNode *day[DAYS];
} tWeek;

/* Post: s is left without tasks */
void create(tWeek *s) {
  int d;
  for (d = 0; d < DAYS; d++) {
    s->day[d] = NULL;
  }
}

/* Pre: 0 <= d < DAYS */
/* Post: day d has one more task, if there is memory */
void add(tWeek *s, int d, int minutes) {
  tNode *n = malloc(sizeof(tNode));
  if (n != NULL) {
    n->minutes = minutes;
    n->next = s->day[d];
    s->day[d] = n;
  }
}

/* Pre: 0 <= d < DAYS */
/* Post: returns the minutes that the tasks of day d add up to */
int busy(const tWeek *s, int d) {
  tNode *p;
  int total = 0;
  for (p = s->day[d]; p != NULL; p = p->next) {
    total = total + p->minutes;
  }
  return total;
}

/* Post: s is left without tasks, and nothing is still reserved */
void empty(tWeek *s) {
  tNode *p;
  int d;
  for (d = 0; d < DAYS; d++) {
    while (s->day[d] != NULL) {
      p = s->day[d];
      s->day[d] = p->next;
      free(p);
    }
  }
}

int main(void) {
  tWeek s;
  int d;
  int minutes;
  create(&s);
  while (scanf("%d %d", &d, &minutes) == 2) {
    if (d >= 0 && d < DAYS) {
      add(&s, d, minutes);
    }
  }
  for (d = 0; d < DAYS; d++) {
    if (s.day[d] != NULL) {
      printf("Day %d: %d minutes\n", d, busy(&s, d));
    }
  }
  empty(&s);
  return 0;
}
