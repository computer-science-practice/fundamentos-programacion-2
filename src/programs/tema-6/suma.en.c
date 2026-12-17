#include <stdio.h>
#define MAX 200

/* Pre: n >= 0 */
/* Post: returns the sum of v[0..n - 1] */
int addUp(const int v[], int n) {
  int i;
  int s = 0;
  for (i = 0; i < n; i++) {
    s = s + v[i];
  }
  return s;
}

int main(void) {
  int v[MAX];
  int i, n;
  scanf("%d", &n);
  for (i = 0; i < n; i++) {
    v[i] = i + 1;
  }
  printf("%d\n", addUp(v, n));
  return 0;
}
