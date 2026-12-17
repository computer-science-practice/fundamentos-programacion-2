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
void mergeSort(int v[], int low, int high) {
  int m;
  if (low < high) {
    m = (low + high) / 2;
    mergeSort(v, low, m);
    mergeSort(v, m + 1, high);
    merge(v, low, m, high);
  }
}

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
void quickSort(int v[], int low, int high) {
  int p;
  if (low < high) {
    p = partition(v, low, high);
    quickSort(v, low, p - 1);
    quickSort(v, p + 1, high);
  }
}

/* Post: v[0..n - 1] has the same items, from smallest to largest */
void insertionSort(int v[], int n) {
  int i, j, x;
  for (i = 1; i < n; i++) {
    x = v[i];
    j = i;
    while (j > 0 && v[j - 1] > x) {
      v[j] = v[j - 1];
      j--;
    }
    v[j] = x;
  }
}

/* Post: fills v with n items: unsorted if kind is 0, already sorted if it is 1 */
void fill(int v[], int n, int kind) {
  int i;
  for (i = 0; i < n; i++) {
    if (kind == 0) {
      v[i] = i * i * 7 % 101;
    } else {
      v[i] = i;
    }
  }
}

int main(void) {
  int v[MAX];
  int n, kind;
  scanf("%d %d", &n, &kind);
  fill(v, n, kind);
  insertionSort(v, n);
  printf("%d %d\n", v[0], v[n - 1]);
  fill(v, n, kind);
  mergeSort(v, 0, n - 1);
  printf("%d %d\n", v[0], v[n - 1]);
  fill(v, n, kind);
  quickSort(v, 0, n - 1);
  printf("%d %d\n", v[0], v[n - 1]);
  return 0;
}
