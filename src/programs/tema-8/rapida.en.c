#include <stdio.h>
#define MAX 100

void swap(int *a, int *b) {
  int aux = *a;
  *a = *b;
  *b = aux;
}

/* Pre: low <= high */
/* Post: returns p, the position of the pivot. Those in v[low..p - 1] are smaller
   than it, and those in v[p + 1..high], greater or equal */
int partition(int v[], int low, int high) {
  int pivot = v[high];
  int p = low;
  int i;
  for (i = low; i < high; i++) {
    if (v[i] < pivot) {
      swap(&v[i], &v[p]);
      p++;
    }
  }
  swap(&v[p], &v[high]);
  return p;
}

/* Post: v[low..high] has the same items, from smallest to largest */
void sort(int v[], int low, int high) {
  int p;
  if (low < high) {
    p = partition(v, low, high);
    sort(v, low, p - 1);
    sort(v, p + 1, high);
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
