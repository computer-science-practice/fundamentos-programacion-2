#include <stdio.h>
#include <assert.h>

/* Pre: n > 0 */
/* Post: returns an m that is in v[0..n - 1], and no item in
   v[0..n - 1] is larger than m */
int largest(const int v[], int n) {
  int i, m;
  assert(n > 0);
  m = v[0];
  for (i = 1; i < n; i++) {
    /* Invariant: m is the largest of v[0..i - 1] */
    if (v[i] > m) {
      m = v[i];
    }
  }
  return m;
}

int main(void) {
  int points[5] = {12, 30, 7, 41, 25};
  printf("%d\n", largest(points, 5));
  return 0;
}
