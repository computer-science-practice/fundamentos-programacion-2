#include <stdio.h>
#include <assert.h>

/* Pre: a >= 0, b >= 0 and not both are 0 */
/* Post: returns the largest number that divides both */
int gcd(int a, int b) {
  int rest;
  assert(a >= 0);
  assert(b >= 0);
  assert(a + b > 0);
  while (b != 0) {
    rest = a % b;
    a = b;
    b = rest;
  }
  return a;
}

int main(void) {
  int a, b;
  scanf("%d %d", &a, &b);
  printf("%d\n", gcd(a, b));
  return 0;
}
