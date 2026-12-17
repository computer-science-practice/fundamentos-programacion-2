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
  int v[LIMIT];
  int n;
};

/* Invariant: 0 <= n <= LIMIT, and v[0..n - 1] goes from smallest to
   largest and without repeats */

/* Post: returns the first position with an item >= x, or n if there is none */
static int place(const tSet *s, int x) {
  int low = 0;
  int high = s->n;
  int m;
  while (low < high) {
    m = (low + high) / 2;
    if (s->v[m] < x) {
      low = m + 1;
    } else {
      high = m;
    }
  }
  return low;
}

tSet *create(void) {
  tSet *s = malloc(sizeof(tSet));
  if (s != NULL) {
    s->n = 0;
  }
  return s;
}

void destroy(tSet *s) {
  free(s);
}

void putIn(tSet *s, int x) {
  int p, i;
  assert(0 <= x && x < LIMIT);
  p = place(s, x);
  if (p == s->n || s->v[p] != x) {
    for (i = s->n; i > p; i--) {
      s->v[i] = s->v[i - 1];
    }
    s->v[p] = x;
    s->n++;
  }
}

void takeOut(tSet *s, int x) {
  int p = place(s, x);
  int i;
  if (p < s->n && s->v[p] == x) {
    for (i = p; i < s->n - 1; i++) {
      s->v[i] = s->v[i + 1];
    }
    s->n--;
  }
}

bool isIn(const tSet *s, int x) {
  int p = place(s, x);
  return p < s->n && s->v[p] == x;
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
