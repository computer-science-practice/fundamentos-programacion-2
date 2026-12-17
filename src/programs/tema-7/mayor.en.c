#include <stdio.h>
#define MAX 200

/* Pre: low <= high */
/* Post: returns the largest in v[low..high] */
int largest(const int v[], int low, int high) {
  int m, a, b;
  if (low == high) {
    return v[low];
  }
  m = (low + high) / 2;
  a = largest(v, low, m);
  b = largest(v, m + 1, high);
  if (a > b) {
    return a;
  }
  return b;
}

int main(void) {
  int v[MAX];
  int i, n;
  scanf("%d", &n);
  for (i = 0; i < n; i++) {
    v[i] = i * 7 % 10;
  }
  printf("%d\n", largest(v, 0, n - 1));
  return 0;
}
