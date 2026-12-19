/* A C-program to calculate the area and circumference of a circle. */

#include <stdio.h>

#define PI 3.14

int main() {
  /* variable decleration */
  float radius, area, circumference;

  /* taking input */
  printf("Enter radius of circle : ");
  scanf("%f", &radius);

  /* Calculate area and circumference */
  area = PI * radius * radius;
  circumference = 2 * PI * radius;

  /* output */
  printf("Area : %.4f\n", area);
  printf("Circumference : %.4f\n", circumference);

  return 0;
}
