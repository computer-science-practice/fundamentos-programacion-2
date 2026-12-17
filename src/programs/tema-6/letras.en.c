#include <stdio.h>
#define MAX 201

/* Post: returns the length of t */
int lengthOf(const char t[]) {
  int i = 0;
  while (t[i] != '\0') {
    i++;
  }
  return i;
}

/* Post: returns how many times c is in t */
int countSlowly(const char t[], char c) {
  int i;
  int times = 0;
  for (i = 0; i < lengthOf(t); i++) {
    if (t[i] == c) {
      times++;
    }
  }
  return times;
}

/* Post: returns how many times c is in t */
int countQuickly(const char t[], char c) {
  int i;
  int times = 0;
  int n = lengthOf(t);
  for (i = 0; i < n; i++) {
    if (t[i] == c) {
      times++;
    }
  }
  return times;
}

int main(void) {
  char t[MAX];
  int i, n;
  scanf("%d", &n);
  for (i = 0; i < n; i++) {
    t[i] = 'a';
  }
  t[n] = '\0';
  printf("%d\n", countSlowly(t, 'e'));
  printf("%d\n", countQuickly(t, 'e'));
  return 0;
}
