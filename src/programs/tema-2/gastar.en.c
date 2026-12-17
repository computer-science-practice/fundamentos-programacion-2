#include <stdio.h>
#include <assert.h>

/* Pre: 0 <= price <= *balance. S is the value of *balance on entry. */
/* Post: *balance = S - price */
void spend(int *balance, int price) {
  int s = *balance;
  assert(price >= 0);
  assert(price <= *balance);
  *balance = *balance - price;
  assert(*balance == s - price);
}

int main(void) {
  int balance, price;
  scanf("%d %d", &balance, &price);
  spend(&balance, price);
  printf("Left: %d\n", balance);
  return 0;
}
