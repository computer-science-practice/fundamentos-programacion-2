#include <stdio.h>
#include <assert.h>

/* Pre: 0 <= start <= n */
/* Post: returns how many days in a row reach goal, counting from start */
int streakFrom(const int v[], int n, int start, int goal) {
  int i = start;
  while (i < n && v[i] >= goal) {
    i++;
  }
  return i - start;
}

int main(void) {
  int v[5] = {30, 10, 20, 25, 40};
  assert(streakFrom(v, 5, 0, 20) == 1);
  assert(streakFrom(v, 5, 1, 20) == 0);
  assert(streakFrom(v, 5, 2, 20) == 3);
  assert(streakFrom(v, 5, 5, 20) == 0);
  printf("All fine\n");
  return 0;
}
