#include <stdio.h>
#define MAX 200

/* Pre: n >= 0 */
/* Post: returns the first position of x in v[0..n - 1], or -1 if it is not there */
int find(const int v[], int n, int x) {
  int i;
  for (i = 0; i < n; i++) {
    if (v[i] == x) {
      return i;
    }
  }
  return -1;
}

int main(void) {
  int v[MAX];
  int i, n, x;
  scanf("%d %d", &n, &x);
  for (i = 0; i < n; i++) {
    v[i] = i + 1;
  }
  printf("%d\n", find(v, n, x));
  return 0;
}
