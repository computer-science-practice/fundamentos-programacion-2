#include <stdio.h>
#include <string.h>
#include <stdbool.h>

/* Pre: 0 <= i, y j es menor que la longitud de s */
/* Post: devuelve si s[i..j] se lee igual al derecho y al revés */
bool simetrico(const char s[], int i, int j) {
  if (i >= j) {
    return true;
  }
  if (s[i] != s[j]) {
    return false;
  }
  return simetrico(s, i + 1, j - 1);
}

/* Post: devuelve si s se lee igual al derecho y al revés */
bool esCapicua(const char s[]) {
  return simetrico(s, 0, (int) strlen(s) - 1);
}

int main(void) {
  char texto[41];
  scanf("%40s", texto);
  if (esCapicua(texto)) {
    printf("Sí\n");
  } else {
    printf("No\n");
  }
  return 0;
}
