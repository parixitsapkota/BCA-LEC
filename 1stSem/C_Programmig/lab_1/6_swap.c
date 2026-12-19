/* A C-program to swap two numbers using a third variable. */

#include <stdio.h>

int main() {
  /* variable decleration */
  int a = 10, b = 20, temp;

  /* before swap */
  printf("Before swap :\n");
  printf("a = %d;\n", a);
  printf("b = %d;\n", b);

  /* swap */
  temp = a;
  a = b;
  b = temp;

  /* before swap */
  printf("After swap :\n");
  printf("a = %d;\n", a);
  printf("b = %d;\n", b);

  return 0;
}
