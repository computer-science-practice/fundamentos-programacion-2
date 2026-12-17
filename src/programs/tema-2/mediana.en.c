#include <stdio.h>
#include <stdbool.h>
#include <assert.h>

/* Pre: n >= 0 */
/* Post: returns whether v[0] <= v[1] <= ... <= v[n - 1] */
bool isSorted(const int v[], int n) {
  int i;
  for (i = 0; i < n - 1; i++) {
    if (v[i] > v[i + 1]) {
      return false;
    }
  }
  return true;
}

/* Pre: n is odd, n > 0 and v is sorted in ascending order */
/* Post: returns the item in the middle, the median */
int median(const int v[], int n) {
  assert(n > 0);
  assert(n % 2 == 1);
  assert(isSorted(v, n));
  return v[n / 2];
}

int main(void) {
  int ages[5] = {18, 21, 25, 40, 62};
  printf("%d\n", median(ages, 5));
  return 0;
}
