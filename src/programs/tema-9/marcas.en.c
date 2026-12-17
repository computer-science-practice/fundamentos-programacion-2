//// set.h
#ifndef SET_H
#define SET_H

#include <stdbool.h>
#define LIMIT 100

/* A set of integers from 0 to LIMIT - 1, without repeats */
typedef struct set tSet;

/* Post: returns a set without items, or NULL if there is no memory */
tSet *create(void);

/* Post: frees s, which can no longer be used */
void destroy(tSet *s);

/* Pre: 0 <= x < LIMIT */
/* Post: x is in s, and the others are as they were */
void putIn(tSet *s, int x);

/* Post: x is not in s, and the others are as they were */
void takeOut(tSet *s, int x);

/* Post: returns whether x is in s */
bool isIn(const tSet *s, int x);

/* Post: returns how many items there are in s */
int howMany(const tSet *s);

#endif

//// set.c
#include <assert.h>
#include <stdlib.h>
#include "set.h"

struct set {
  bool mark[LIMIT];
  int n;
};

/* Invariant: mark[x] says whether x is in, and n is how many marks
   are true */

/* Post: returns whether x can be an item */
static bool fits(int x) {
  return 0 <= x && x < LIMIT;
}

tSet *create(void) {
  tSet *s = malloc(sizeof(tSet));
  int x;
  if (s != NULL) {
    for (x = 0; x < LIMIT; x++) {
      s->mark[x] = false;
    }
    s->n = 0;
  }
  return s;
}

void destroy(tSet *s) {
  free(s);
}

void putIn(tSet *s, int x) {
  assert(fits(x));
  if (!s->mark[x]) {
    s->mark[x] = true;
    s->n++;
  }
}

void takeOut(tSet *s, int x) {
  if (isIn(s, x)) {
    s->mark[x] = false;
    s->n--;
  }
}

bool isIn(const tSet *s, int x) {
  return fits(x) && s->mark[x];
}

int howMany(const tSet *s) {
  return s->n;
}

//// main.c
#include <stdio.h>
#include "set.h"

int main(void) {
  tSet *members = create();
  int x;
  if (members == NULL) {
    return 1;
  }
  while (scanf("%d", &x) == 1) {
    putIn(members, x);
  }
  printf("%d members have come\n", howMany(members));
  if (isIn(members, 30)) {
    printf("30 has come\n");
    takeOut(members, 30);
  }
  printf("Without 30, %d\n", howMany(members));
  destroy(members);
  return 0;
}
