#include <stdio.h>
#include <assert.h>

/* Pre: 0 <= desde <= n */
/* Post: devuelve cuántos días seguidos llegan a meta, contando desde ese */
int rachaDesde(const int v[], int n, int desde, int meta) {
  int i = desde;
  while (i < n && v[i] >= meta) {
    i++;
  }
  return i - desde;
}

int main(void) {
  int v[5] = {30, 10, 20, 25, 40};
  assert(rachaDesde(v, 5, 0, 20) == 1);
  assert(rachaDesde(v, 5, 1, 20) == 0);
  assert(rachaDesde(v, 5, 2, 20) == 3);
  assert(rachaDesde(v, 5, 5, 20) == 0);
  printf("Todo bien\n");
  return 0;
}
