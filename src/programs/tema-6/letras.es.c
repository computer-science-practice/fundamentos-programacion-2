#include <stdio.h>
#define MAX 201

/* Post: devuelve la longitud de t */
int largo(const char t[]) {
  int i = 0;
  while (t[i] != '\0') {
    i++;
  }
  return i;
}

/* Post: devuelve cuántas veces está c en t */
int contarLento(const char t[], char c) {
  int i;
  int veces = 0;
  for (i = 0; i < largo(t); i++) {
    if (t[i] == c) {
      veces++;
    }
  }
  return veces;
}

/* Post: devuelve cuántas veces está c en t */
int contarRapido(const char t[], char c) {
  int i;
  int veces = 0;
  int n = largo(t);
  for (i = 0; i < n; i++) {
    if (t[i] == c) {
      veces++;
    }
  }
  return veces;
}

int main(void) {
  char t[MAX];
  int i, n;
  scanf("%d", &n);
  for (i = 0; i < n; i++) {
    t[i] = 'a';
  }
  t[n] = '\0';
  printf("%d\n", contarLento(t, 'e'));
  printf("%d\n", contarRapido(t, 'e'));
  return 0;
}
