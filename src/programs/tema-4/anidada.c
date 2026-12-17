#include <stdio.h>

int f(int n) {
  if (n > 100) {
    return n - 10;
  }
  return f(f(n + 11));
}

int main(void) {
  printf("%d %d %d\n", f(99), f(50), f(105));
  return 0;
}
