#include <stdio.h>

/* 1. Not to tail call: still to multiply */
int factorial(int n) {
  if (n == 0) {
    return 1;
  }
  return n * factorial(n - 1);
}

/* 2. Tail call: the product so far is in acc */
/* Post: returns acc * n! */
int withAccumulator(int n, int acc) {
  if (n == 0) {
    return acc;
  }
  return withAccumulator(n - 1, acc * n);
}

/* 3. With to loop */
int withLoop(int n) {
  int acc = 1;
  while (n != 0) {
    acc = acc * n;
    n = n - 1;
  }
  return acc;
}

/* Pre: 0 <= n <= 12 */
int main(void) {
  int n;
  scanf("%d", &n);
  printf("%d\n", factorial(n));
  printf("%d\n", withAccumulator(n, 1));
  printf("%d\n", withLoop(n));
  return 0;
}
