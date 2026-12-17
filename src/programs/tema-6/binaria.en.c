#include <stdio.h>
#define MAX 1100

/* Pre: v[0..n - 1] is sorted from smallest to largest */
/* Post: returns a position of x in v[0..n - 1], or -1 if it is not there */
int find(const int v[], int n, int x) {
  int low = 0;
  int high = n - 1;
  int m;
  while (low <= high) {
    m = (low + high) / 2;
    if (v[m] == x) {
      return m;
    }
    if (v[m] < x) {
      low = m + 1;
    } else {
      high = m - 1;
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
