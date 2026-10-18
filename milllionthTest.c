#include <stdio.h>

int main(void) {
  const int year = 2024;
  const int is2020s = year >= 2020 && year < 2030;
  printf("is2020s: %d\n", is2020s);
  printf("Hello, World! %d\n", year);
  return 0;
}