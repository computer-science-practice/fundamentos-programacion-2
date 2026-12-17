#include <stdio.h>
#include <assert.h>

/* Pre: a >= 0, b >= 0 y no son 0 los dos */
/* Post: devuelve el mayor número que divide a los dos */
int mcd(int a, int b) {
  assert(a >= 0);
  assert(b >= 0);
  assert(a + b > 0);
  if (b == 0) {
    return a;
  }
  return mcd(b, a % b);
}

int main(void) {
  int a, b;
  scanf("%d %d", &a, &b);
  printf("%d\n", mcd(a, b));
  return 0;
}
