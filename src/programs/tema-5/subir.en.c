#include <stdio.h>

/* Pre: 0 <= n < 45 */
/* Post: returns in how many ways n steps are climbed */
int ways(int n) {
  int i, next;
  int previous = 1, last = 1;
  for (i = 2; i <= n; i++) {
    next = previous + last;
    previous = last;
    last = next;
  }
  return last;
}

int main(void) {
  int n;
  scanf("%d", &n);
  printf("%d\n", ways(n));
  return 0;
}
