/* A C-program to calculate the area and perimeter of a rectangle. */

#include <stdio.h>

int main() {
  /* variable decleration */
  int num, square, cube;

  /* taking input */
  printf("Enter a number : ");
  scanf("%d", &num);

  /* Calculate square and cube */
  square = num * num;
  cube = num * num * num;

  /* output */
  printf("Square : %d\n", square);
  printf("Cube : %d\n", cube);

  return 0;
}
