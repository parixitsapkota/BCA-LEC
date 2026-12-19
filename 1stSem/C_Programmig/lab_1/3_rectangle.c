/* A C-program to calculate the area and perimeter of a rectangle. */

#include <stdio.h>

int main() {
  /* variable decleration */
  int length, breadth;

  /* taking input */
  printf("Enter length & breadth : ");
  scanf("%d%d", &length, &breadth);

  /* Calculate area and perimeter */
  int area = length * breadth;
  int perimeter = 2 * (length + breadth);

  /* output */
  printf("Area : %d\n", area);
  printf("Perimeter : %d\n", perimeter);

  return 0;
}
