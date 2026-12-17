#include <stdio.h>
#include <assert.h>

/* Pre: 0 <= precio <= *saldo. S es el valor de *saldo al entrar. */
/* Post: *saldo = S - precio */
void gastar(int *saldo, int precio) {
  int s = *saldo;
  assert(precio >= 0);
  assert(precio <= *saldo);
  *saldo = *saldo - precio;
  assert(*saldo == s - precio);
}

int main(void) {
  int saldo, precio;
  scanf("%d %d", &saldo, &precio);
  gastar(&saldo, precio);
  printf("Quedan %d\n", saldo);
  return 0;
}
