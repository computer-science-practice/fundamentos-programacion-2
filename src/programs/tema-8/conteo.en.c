#include <stdio.h>
#define MAX 100
#define MARKS 11

/* Pre: the items in v[0..n - 1] are between 0 and MARKS - 1 */
/* Post: v[0..n - 1] has the same items, from smallest to largest */
void sort(int v[], int n) {
  int times[MARKS] = {0};
  int i, mark;
  int p = 0;
  for (i = 0; i < n; i++) {
    times[v[i]]++;
  }
  for (mark = 0; mark < MARKS; mark++) {
    for (i = 0; i < times[mark]; i++) {
      v[p] = mark;
      p++;
    }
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
