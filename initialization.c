#include <stdio.h>

typedef struct point {
  int x;
  int y;
} point_v;

point_v make_point(int x, int y) {
  point_v temp = {x, y}; // braced initialization
  return temp;
}

typedef struct person {
  char name[30];
  int age;
  int rating;
} person_v;

int main(void) {
  point_v newPoint = make_point(1, 2);
  int newArr[10] = {};
  int *p = (int[]){1, 2, 3}; // compound literal
  for (int i = 0; i < 3; i++) {
    printf("p[%d]: %d\n", i, p[i]);
  }
  person_v newPerson = {.name = "John Doe", .rating = 5};
  printf("newPerson.name: %s newPerson.age: %d  newPerson.rating: %d\n",
         newPerson.name, newPerson.age, newPerson.rating);
  printf("newArr[9]: %d\n", newArr[9]);
  printf("newPoint: %d,%d\n", newPoint.x, newPoint.y);

  return 0;
}