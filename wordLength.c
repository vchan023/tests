
#include <stdio.h>

#define LENGTHS 7
#define IN_WORD 1
#define OUT_WORD 0

int main() {
  // array of results, 0-5, 5+
  int wordLengths[LENGTHS];
  int currentChar = 0;
  int currentLength = 0;
  int currentState = 0;

  // set results to 0
  for (int i = 0; i < LENGTHS; i++) {
    wordLengths[i] = 0;
  }

  while ((currentChar = getchar()) != EOF) {
    if (currentChar == ' ' | currentChar == '\n' | currentChar == '\t') {
      currentState = OUT_WORD;
      if (currentLength > 5) {
        wordLengths[6]++;
      } else {
        wordLengths[currentLength]++;
      }
      currentLength = 0;
    } else if (currentState == OUT_WORD) {
      currentState = IN_WORD;
      currentLength = 1;
    } else {
      currentLength += 1;
    }
  }

  printf("lengths: ");
  // print the raw counts of word lengths
  for (int i = 0; i < LENGTHS; i++) {
    printf("%d: %d, ", i, wordLengths[i]);
  }

  printf("\n");

  // print a histogram of word lengths
  for (int i = 0; i < LENGTHS; i++) {
    printf("%d: ", i);
    for (int j = 0; j < wordLengths[i]; j++) {
      printf("*");
    }
    printf("\n");
  }

  printf("\n");

  // print a vertical histogram of word lengths
  for (int row = LENGTHS - 1; row > 0; row--) {
    for (int i = 0; i < LENGTHS; i++) {
      printf("%s", wordLengths[i] >= row ? "*  " : "   ");
    }
    printf("\n");
  }

  for (int i = 0; i < LENGTHS; i++) {
    printf("%-3d", i);
  }
  printf("\n");

  // myself try
  for (int row = LENGTHS - 1; row > 0; row--) {
    for (int col = 0; col < LENGTHS; col++) {
      if (wordLengths[col] >= row) {
        printf("* ");
      } else {
        printf("  ");
      }
    }
    printf("\n");
  }
  for (int i = 0; i < LENGTHS; i++) {
    printf("%-2d", i);
  }

  return 0;
}
