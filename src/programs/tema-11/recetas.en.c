#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define LENGTH 20

typedef struct ingredient {
  char name[LENGTH + 1];
  int grams;
  struct ingredient *next;
} tIngredient;

typedef struct recipe {
  char name[LENGTH + 1];
  tIngredient *first;
  struct recipe *next;
} tRecipe;

typedef struct {
  tRecipe *first;
} tCookbook;

/* Pre: name has LENGTH letters at most */
/* Post: r has one more ingredient, if there is memory */
void addIngredient(tRecipe *r, const char name[], int grams) {
  tIngredient *n = malloc(sizeof(tIngredient));
  if (n != NULL) {
    strcpy(n->name, name);
    n->grams = grams;
    n->next = r->first;
    r->first = n;
  }
}

/* Pre: name has LENGTH letters at most */
/* Post: returns the new recipe, without ingredients, or NULL if there is no memory */
tRecipe *addRecipe(tCookbook *l, const char name[]) {
  tRecipe *n = malloc(sizeof(tRecipe));
  if (n != NULL) {
    strcpy(n->name, name);
    n->first = NULL;
    n->next = l->first;
    l->first = n;
  }
  return n;
}

/* Post: returns how much all the ingredients of r weigh */
int weight(const tRecipe *r) {
  tIngredient *p;
  int total = 0;
  for (p = r->first; p != NULL; p = p->next) {
    total = total + p->grams;
  }
  return total;
}

void show(const tCookbook *l) {
  tRecipe *r;
  for (r = l->first; r != NULL; r = r->next) {
    printf("%s: %d g\n", r->name, weight(r));
  }
}

/* Post: r is left without ingredients */
void emptyRecipe(tRecipe *r) {
  tIngredient *p;
  while (r->first != NULL) {
    p = r->first;
    r->first = p->next;
    free(p);
  }
}

/* Post: l is left without recipes, and nothing is still reserved */
void empty(tCookbook *l) {
  tRecipe *r;
  while (l->first != NULL) {
    r = l->first;
    l->first = r->next;
    emptyRecipe(r);
    free(r);
  }
}

int main(void) {
  tCookbook l = {NULL};
  tRecipe *r = NULL;
  char command;
  char name[LENGTH + 1];
  int grams;
  while (scanf(" %c %20s", &command, name) == 2) {
    if (command == 'R') {
      r = addRecipe(&l, name);
    } else if (scanf("%d", &grams) == 1 && r != NULL) {
      addIngredient(r, name, grams);
    }
  }
  show(&l);
  empty(&l);
  return 0;
}
