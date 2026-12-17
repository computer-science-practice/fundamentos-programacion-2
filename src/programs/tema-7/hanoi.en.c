#include <stdio.h>

/* Pre: n >= 0 */
/* Post: writes the moves that take n discs from one peg to another */
void move(int n, char from, char to, char spare) {
  if (n > 0) {
    move(n - 1, from, spare, to);
    printf("%c -> %c\n", from, to);
    move(n - 1, spare, to, from);
  }
}

int main(void) {
  int n;
  scanf("%d", &n);
  move(n, 'A', 'C', 'B');
  return 0;
}
