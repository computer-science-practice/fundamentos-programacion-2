#include <stdio.h>
#include <string.h>
#include <stdbool.h>

/* Pre: 0 <= i, and j is less than the length of s */
/* Post: returns whether s[i..j] reads the same both ways */
bool symmetric(const char s[], int i, int j) {
  if (i >= j) {
    return true;
  }
  if (s[i] != s[j]) {
    return false;
  }
  return symmetric(s, i + 1, j - 1);
}

/* Post: returns whether s reads the same both ways */
bool isPalindrome(const char s[]) {
  return symmetric(s, 0, (int) strlen(s) - 1);
}

int main(void) {
  char text[41];
  scanf("%40s", text);
  if (isPalindrome(text)) {
    printf("Yes\n");
  } else {
    printf("No\n");
  }
  return 0;
}
