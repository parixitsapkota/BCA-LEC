/* A C-program to convert temperature from Celsius to Fahrenheit. */

#include <stdio.h>

int main() {
  /* variable decleration */
  float celsius;

  /* taking input */
  printf("Enter temprature in Celsius : ");
  scanf("%f", &celsius);

  /* get temprature in fahrenheit */
  double fahrenheit = celsius * 1.8 + 32;

  /* output */
  printf("Temprature in fahrenheit : %.4f\n", fahrenheit);

  return 0;
}
