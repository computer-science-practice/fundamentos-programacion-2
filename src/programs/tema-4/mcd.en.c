#include <stdio.h>
#include <assert.h>

/* Pre: a >= 0, b >= 0 and not both are 0 */
/* Post: returns the largest number that divides both */
int gcd(int a, int b) {
  assert(a >= 0);
  assert(b >= 0);
  assert(a + b > 0);
  if (b == 0) {
    return a;
  }
  return gcd(b, a % b);
}

int main(void) {
  int a, b;
  scanf("%d %d", &a, &b);
  printf("%d\n", gcd(a, b));
  return 0;
}
