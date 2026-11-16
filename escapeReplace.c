#include <stdio.h>

int main() {
  int currentChar;
  while ((currentChar = getchar()) != EOF) {
    if (currentChar == '\t') {
      putchar('\\');
      putchar('t');
    } else if (currentChar == '\b') {
      putchar('\\');
      putchar('b');
    } else if (currentChar == '\\') {
      putchar('\\');
    } else {
      putchar(currentChar);
    }
  }
  return 0;
}