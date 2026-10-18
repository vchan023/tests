#include <stdio.h>

#define LOWER 0.0
#define UPPER 1000.0
#define STEP 100.0

float cToF(float c) { return ((c * 9) / 5) + 32; }

int main(void) {
  float celsius = LOWER;
  while (celsius <= UPPER) {
    printf("celcius: %3.0f fahr: %6.1f\n", celsius, cToF(celsius));
    celsius = celsius + STEP;
  }
  return 0;
}