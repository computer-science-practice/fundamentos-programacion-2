#include <stdio.h>
#define MAX 100

/* Pre: 0 <= n <= MAX */
/* Post: v[0..n - 1] ends up reversed */
void withAnotherArray(int v[], int n) {
  int aux[MAX];
  int i;
  for (i = 0; i < n; i++) {
    aux[i] = v[n - 1 - i];
  }
  for (i = 0; i < n; i++) {
    v[i] = aux[i];
  }
}

/* Pre: n >= 0 */
/* Post: v[0..n - 1] ends up reversed */
void inPlace(int v[], int n) {
  int i, aux;
  for (i = 0; i < n / 2; i++) {
    aux = v[i];
    v[i] = v[n - 1 - i];
    v[n - 1 - i] = aux;
  }
}

int main(void) {
  int v[5] = {3, 8, 1, 6, 4};
  int i;
  withAnotherArray(v, 5);
  for (i = 0; i < 5; i++) {
    printf("%d ", v[i]);
  }
  printf("\n");
  inPlace(v, 5);
  for (i = 0; i < 5; i++) {
    printf("%d ", v[i]);
  }
  printf("\n");
  return 0;
}
