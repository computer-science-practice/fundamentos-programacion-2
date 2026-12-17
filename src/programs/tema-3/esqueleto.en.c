#include <stdio.h>
#include <assert.h>
#define DAYS 7
#define GOAL 20

/* Post: v[0..n - 1] are the laps of each day */
void getLaps(int v[], int n) {
  int i;
  /* Provisional: fixed data */
  for (i = 0; i < n; i++) {
    v[i] = 10 + 5 * i;
  }
}

/* Post: one bar per day is shown */
void draw(const int v[], int n) {
  printf("(the bars go here)\n");
}

/* Pre: n >= 0 */
/* Post: returns the most days in a row that reach goal */
int bestStreak(const int v[], int n, int goal) {
  return 0;
}

int main(void) {
  int laps[DAYS];
  getLaps(laps, DAYS);
  draw(laps, DAYS);
  printf("Best streak: %d\n", bestStreak(laps, DAYS, GOAL));
  return 0;
}
