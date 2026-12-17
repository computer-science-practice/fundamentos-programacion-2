#include <stdio.h>
#include <stdlib.h>

int main(void) {
  int n = 4;
  int *p, *q, *r;
  p = &n;
  q = p;
  r = malloc(sizeof(int));
  if (r == NULL) {
    return 1;
  }
  *r = *p;
  *q = 9;
  printf("%d %d %d\n", n, *p, *r);
  free(r);
  return 0;
}
