#include <stdio.h>
#define MAX 100

/* Pre: v[low..m] and v[m + 1..high] are sorted, and high - low < MAX */
/* Post: v[low..high] has the same items, from smallest to largest */
void merge(int v[], int low, int m, int high) {
  int aux[MAX];
  int i = low;
  int j = m + 1;
  int k;
  for (k = 0; k <= high - low; k++) {
    if (j > high || (i <= m && v[i] <= v[j])) {
      aux[k] = v[i];
      i++;
    } else {
      aux[k] = v[j];
      j++;
    }
  }
  for (k = 0; k <= high - low; k++) {
    v[low + k] = aux[k];
  }
}

/* Post: v[low..high] has the same items, from smallest to largest */
void sort(int v[], int low, int high) {
  int m;
  if (low < high) {
    m = (low + high) / 2;
    sort(v, low, m);
    sort(v, m + 1, high);
    merge(v, low, m, high);
  }
}

int main(void) {
  int v[MAX];
  int i, n;
  scanf("%d", &n);
  for (i = 0; i < n; i++) {
    scanf("%d", &v[i]);
  }
  sort(v, 0, n - 1);
  for (i = 0; i < n; i++) {
    printf("%d ", v[i]);
  }
  printf("\n");
  return 0;
}
