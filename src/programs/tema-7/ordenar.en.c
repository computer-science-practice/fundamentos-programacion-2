#include <stdio.h>
#define MAX 100

/* Pre: n >= 1 */
/* Post: returns the position of the largest in v[0..n - 1] */
int positionOfLargest(const int v[], int n) {
  int i;
  int p = 0;
  for (i = 1; i < n; i++) {
    if (v[i] > v[p]) {
      p = i;
    }
  }
  return p;
}

/* Pre: n >= 1 */
/* Post: v[0..n - 1] has the same items, from smallest to largest */
void sort(int v[], int n) {
  int p, aux;
  if (n > 1) {
    p = positionOfLargest(v, n);
    aux = v[p];
    v[p] = v[n - 1];
    v[n - 1] = aux;
    sort(v, n - 1);
  }
}

int main(void) {
  int v[MAX];
  int i, n;
  scanf("%d", &n);
  for (i = 0; i < n; i++) {
    scanf("%d", &v[i]);
  }
  sort(v, n);
  for (i = 0; i < n; i++) {
    printf("%d ", v[i]);
  }
  printf("\n");
  return 0;
}
