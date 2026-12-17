#include <stdio.h>
#include <assert.h>
#define DAYS 7
#define GOAL 20

/* Post: v[0..n - 1] are the numbers read, in order */
void getLaps(int v[], int n) {
  int i;
  for (i = 0; i < n; i++) {
    scanf("%d", &v[i]);
  }
}

/* Pre: length >= 0 */
/* Post: a line is shown with as many * as length says */
void drawBar(int length) {
  int i;
  assert(length >= 0);
  for (i = 0; i < length; i++) {
    printf("*");
  }
  printf("\n");
}

/* Post: one bar per day is shown, with one * for every 5 laps */
void draw(const int v[], int n) {
  int i;
  for (i = 0; i < n; i++) {
    drawBar(v[i] / 5);
  }
}

/* Pre: 0 <= start <= n */
/* Post: returns how many days in a row reach goal, counting from start */
int streakFrom(const int v[], int n, int start, int goal) {
  int i = start;
  while (i < n && v[i] >= goal) {
    i++;
  }
  return i - start;
}

/* Pre: n >= 0 */
/* Post: returns the most days in a row that reach goal */
int bestStreak(const int v[], int n, int goal) {
  int i, streak, best = 0;
  for (i = 0; i < n; i++) {
    streak = streakFrom(v, n, i, goal);
    if (streak > best) {
      best = streak;
    }
  }
  return best;
}

int main(void) {
  int laps[DAYS];
  getLaps(laps, DAYS);
  draw(laps, DAYS);
  printf("Best streak: %d\n", bestStreak(laps, DAYS, GOAL));
  return 0;
}
