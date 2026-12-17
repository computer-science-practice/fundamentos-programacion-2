#include <stdio.h>
#include <assert.h>

/* Pre: n >= 0 */
/* Post: el resultado r cumple r * r <= n < (r + 1) * (r + 1) */
int raizEntera(int n) {
  int r;
  assert(n >= 0);
  r = 0;
  while ((r + 1) * (r + 1) <= n) {
    r = r + 1;
  }
  assert(r * r <= n && n < (r + 1) * (r + 1));
  return r;
}

int main(void) {
  int x;
  scanf("%d", &x);
  printf("%d\n", raizEntera(x));
  return 0;
}
