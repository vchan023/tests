#include <stdio.h>

// Demonstrates removing extra whitespace from input
int main() {
  int currentChar;
  int isBlank, blankCount, spaceCount, charCount;
  isBlank = blankCount = spaceCount = charCount = 0;

  while ((currentChar = getchar()) != EOF) {
    if (currentChar == ' ') {
      putchar(currentChar);
      isBlank = 1;
      blankCount += 1;
    } else {
      putchar(currentChar);
      isBlank = 0;
    }
    charCount += 1;
  }

  printf("Chars: %d, blanks: %d\n", charCount, blankCount);

  return 0;
}