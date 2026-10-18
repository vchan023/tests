#include <stdio.h>

// Demonstrates single character input and output using getchar() and putchar()
// functions int main() {
//   int c;
//   c = getchar();
//   while (c != EOF) {
//     putchar(c);
//     c = getchar();
//   }
// }

// Demonstrates copying an entire input to output using getchar() and putchar()
int main() {
  int c;

  while ((c = getchar()) != EOF) {
    putchar(c);
  }
  return 0;
}

// Demonstrates printing the value of EOF constant
// int main() {
//   printf("EOF: %d\n", EOF);
//   return 0;
// }