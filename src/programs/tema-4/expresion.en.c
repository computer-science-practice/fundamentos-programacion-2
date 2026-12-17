#include <stdio.h>

int term(const char s[], int *i);

/* Pre: a well-written addition starts at s[*i] */
/* Post: returns what it is worth and leaves *i just after it */
int sum(const char s[], int *i) {
  int total = term(s, i);
  while (s[*i] == '+') {
    *i = *i + 1;
    total = total + term(s, i);
  }
  return total;
}

/* Pre: a digit or a parenthesis starts at s[*i] */
/* Post: returns what it is worth and leaves *i just after it */
int term(const char s[], int *i) {
  int value;
  if (s[*i] == '(') {
    *i = *i + 1;
    value = sum(s, i);
  } else {
    value = s[*i] - '0';
  }
  *i = *i + 1;
  return value;
}

int main(void) {
  char text[41];
  int i = 0;
  scanf("%40s", text);
  printf("%d\n", sum(text, &i));
  return 0;
}
