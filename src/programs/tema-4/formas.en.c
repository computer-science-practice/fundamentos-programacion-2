#include <stdio.h>

/* Pre: n >= 0 */
/* Post: returns in how many ways n steps are climbed, 1 or 2 at a time */
int ways(int n) {
  if (n <= 1) {
    return 1;
  }
  return ways(n - 1) + ways(n - 2);
}

int main(void) {
  int n;
  scanf("%d", &n);
  printf("%d\n", ways(n));
  return 0;
}
