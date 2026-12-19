/* A C-program to input two numbers and display their sum, difference, product,
 * and quotient. */

#include <stdio.h>

int main() {
  /* variable decleration */
  int a, b;

  /* taking input */
  printf("Enter two numbers : ");
  scanf("%d%d", &a, &b);

  /* Process */
  int sum = a + b;
  int difference = b - a;
  int product = a * b;
  int quotient = a % b;

  /* output */
  printf("Sum : %d\n", sum);
  printf("Difference : %d\n", difference);
  printf("Product : %d\n", product);
  printf("Quotient : %d\n", quotient);

  return 0;
}
