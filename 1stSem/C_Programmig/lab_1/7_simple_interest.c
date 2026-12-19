/* A C-program to calculate the simple interest. */

#include <stdio.h>

int main() {
  /* variable decleration */
  float principal, time, rate, simple_intrest;

  /* taking input */
  printf("Enter Principal, Time and Rate : ");
  scanf("%f%f%f", &principal, &time, &rate);

  /* calculate Simple-Intrest */
  simple_intrest = (principal * time * rate) / 100;

  /* output */
  printf("Simple Intrest : %.4f\n", simple_intrest);

  return 0;
}
