#include <stdio.h>
#include <stdbool.h>
#define MAX 200

/* Pre: n >= 0 */
/* Post: returns whether two items are equal in v[0..n - 1] */
bool hasRepeats(const int v[], int n) {
  int i, j;
  for (i = 0; i < n; i++) {
    for (j = i + 1; j < n; j++) {
      if (v[i] == v[j]) {
        return true;
      }
    }
  }
  return false;
}

int main(void) {
  int v[MAX];
  int i, n, last;
  scanf("%d %d", &n, &last);
  for (i = 0; i < n; i++) {
    v[i] = i + 1;
  }
  v[n - 1] = last;
  if (hasRepeats(v, n)) {
    printf("There are repeats\n");
  } else {
    printf("All different\n");
  }
  return 0;
}
