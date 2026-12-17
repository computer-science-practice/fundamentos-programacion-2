#include <stdio.h>

int termino(const char s[], int *i);

/* Pre: en s[*i] empieza una suma bien escrita */
/* Post: devuelve lo que vale y deja *i justo detrás */
int suma(const char s[], int *i) {
  int total = termino(s, i);
  while (s[*i] == '+') {
    *i = *i + 1;
    total = total + termino(s, i);
  }
  return total;
}

/* Pre: en s[*i] empieza una cifra o un paréntesis */
/* Post: devuelve lo que vale y deja *i justo detrás */
int termino(const char s[], int *i) {
  int valor;
  if (s[*i] == '(') {
    *i = *i + 1;
    valor = suma(s, i);
  } else {
    valor = s[*i] - '0';
  }
  *i = *i + 1;
  return valor;
}

int main(void) {
  char texto[41];
  int i = 0;
  scanf("%40s", texto);
  printf("%d\n", suma(texto, &i));
  return 0;
}
