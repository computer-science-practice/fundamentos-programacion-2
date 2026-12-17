#include <stdio.h>
#define MAX 31

/* Pre: n >= 0 */
/* Post: n is shown in binary */
void binary(int n) {
  int stack[MAX];
  int count = 0;
  /* Way down: store what will have to be done on the way back */
  while (n >= 2) {
    stack[count] = n % 2;
    count++;
    n = n / 2;
  }
  /* The base case */
  printf("%d", n);
  /* Way back: taken out in reverse order */
  while (count > 0) {
    count--;
    printf("%d", stack[count]);
  }
  printf("\n");
}

int main(void) {
  int n;
  scanf("%d", &n);
  binary(n);
  return 0;
}
