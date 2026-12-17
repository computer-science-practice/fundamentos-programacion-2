#include <stdio.h>
#define MAX 45

/* Pre: 0 <= n < MAX. stored[i] is ways(i), or 0 if not known yet */
/* Post: returns in how many ways n steps are climbed */
int ways(int n, int stored[]) {
  if (n <= 1) {
    return 1;
  }
  if (stored[n] == 0) {
    stored[n] = ways(n - 1, stored) + ways(n - 2, stored);
  }
  return stored[n];
}

int main(void) {
  int stored[MAX] = {0};
  int n;
  scanf("%d", &n);
  printf("%d\n", ways(n, stored));
  return 0;
}
