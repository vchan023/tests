#include <stdio.h>
#include <string.h>
/**
 * Check if a word is a palindrome js way
 */
// int main() {
//   char str[100] = "acba";
//   size_t length = strlen(str);
//   int indexOne = 0;
//   int indexTwo = (int)length - 1;
//   int result = 1;
//   while (indexOne < indexTwo) {
//     if (str[indexOne] == str[indexTwo]) {
//       indexOne += 1;
//       indexTwo -= 1;
//     } else {
//       result = 0;
//       break;
//     }
//   }

//   printf("%s, %zu, %d\n", str, length, result);
//   return 0;
// }

// int main(void) {
//   int result = 1;
//   char str[] = "level";
//   size_t length = strlen(str);

//   if (length == 0) {
//     printf("1\n");
//     return 0;
//   }

//   char *left = str;
//   char *right = str + length - 1;

//   while (right > left) {
//     if (*left != *right) {
//       result = 0;
//       break;
//     }
//     left++;
//     right--;
//   }

//   printf("%d\n", result);
//   return 0;
// }

// this is big O(n) solution for checking if a string is a palindrome
int isPalindrome(const char *str) {
  int result = 1;
  size_t length = strlen(str);

  if (length == 0) {
    return 1;
  }

  const char *left = str;
  const char *right = str + length - 1;

  while (right > left) {
    if (*left != *right) {
      result = 0;
      break;
    }
    left++;
    right--;
  }
  return result;
}

int main(void) {
  char str[] = "level";
  printf("%d\n", isPalindrome(str));
  return 0;
}