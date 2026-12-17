#include <stdio.h>
#include <assert.h>

/* Pre: a >= 0, b >= 0 y no son 0 los dos */
/* Post: devuelve el mayor número que divide a los dos */
int mcd(int a, int b) {
  int resto;
  assert(a >= 0);
  assert(b >= 0);
  assert(a + b > 0);
  while (b != 0) {
    resto = a % b;
    a = b;
    b = resto;
  }
  return a;
}

int main(void) {
  int a, b;
  scanf("%d %d", &a, &b);
  printf("%d\n", mcd(a, b));
  return 0;
}
