#include <stdio.h>

/* Pre: n >= 0 and the result fits in an int */
/* Post: returns x to the power n */
int slowPower(int x, int n) {
  if (n == 0) {
    return 1;
  }
  return x * slowPower(x, n - 1);
}

/* Pre: n >= 0 and the result fits in an int */
/* Post: returns x to the power n */
int power(int x, int n) {
  int half;
  if (n == 0) {
    return 1;
  }
  half = power(x, n / 2);
  if (n % 2 == 0) {
    return half * half;
  }
  return half * half * x;
}

int main(void) {
  int x, n;
  scanf("%d %d", &x, &n);
  printf("%d\n", slowPower(x, n));
  printf("%d\n", power(x, n));
  return 0;
}
