#include <stdio.h>

#define IN_WORD 1
#define OUT_WORD 0

int main() {
  // number of chars? each round in the loop
  // number of new lines? check for it
  // number of words? add word count on end of word

  int numChars, numLines, numWords, numBlanks, numTabs, numNewLines,
      currentChar, state;
  numChars = numLines = numWords = numBlanks = numTabs = numNewLines = 0;
  state = OUT_WORD;
  while ((currentChar = getchar()) != EOF) {
    numChars += 1;
    if (currentChar == '\n') {
      numLines += 1;
      numNewLines += 1;
    }
    if (currentChar == ' ' || currentChar == '\t' || currentChar == '\n') {
      if (currentChar == ' ') {
        numBlanks += 1;
      } else if (currentChar == '\t') {
        numTabs += 1;
      }
      state = OUT_WORD;
    } else if (state == OUT_WORD) {
      state = IN_WORD;
      numWords += 1;
    }
  }
  printf("%d %d %d %d %d %d\n", numLines, numWords, numChars, numBlanks,
         numTabs, numNewLines);
}