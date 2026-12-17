#include <stdio.h>
#define MAX 20

/* A pending task: moving n discs between two rods */
typedef struct {
  int n;
  char from, to, other;
} tTask;

typedef struct {
  tTask tasks[MAX];
  int count;
} tStack;

void note(tStack *p, int n, char from, char to, char other) {
  tTask t;
  t.n = n;
  t.from = from;
  t.to = to;
  t.other = other;
  p->tasks[p->count] = t;
  p->count++;
}

/* Pre: 1 <= n <= 8 */
/* Post: the moves that take n discs off A and onto C are shown */
void hanoi(int n) {
  tStack p;
  tTask t;
  p.count = 0;
  note(&p, n, 'A', 'C', 'B');
  while (p.count > 0) {
    p.count--;
    t = p.tasks[p.count];
    if (t.n == 1) {
      printf("%c -> %c\n", t.from, t.to);
    } else {
      /* In reverse: the last one noted is the first one done */
      note(&p, t.n - 1, t.other, t.to, t.from);
      note(&p, 1, t.from, t.to, t.other);
      note(&p, t.n - 1, t.from, t.other, t.to);
    }
  }
}

int main(void) {
  int n;
  scanf("%d", &n);
  hanoi(n);
  return 0;
}
