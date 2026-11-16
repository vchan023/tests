#include <stdio.h>

// Demonstrates removing extra whitespace from input
int main() {
  int currentChar;
  int isBlank, blankCount, spaceCount, charCount;
  isBlank = blankCount = spaceCount = charCount = 0;

  while ((currentChar = getchar()) != EOF) {
    if (currentChar == ' ') {
      blankCount += 1;
      if (!isBlank) {
        isBlank = 1;
        spaceCount += 1;
        putchar(currentChar);
      }
    } else {
      isBlank = 0;
      putchar(currentChar);
    }

    charCount += 1;
  }

  printf("\nChars: %d, blanks: %d, space: %d\n", charCount, blankCount,
         spaceCount);

  return 0;
}