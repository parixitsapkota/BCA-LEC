/* A C-program to convert days into years, weeks, and days. */

#include <stdio.h>

int main() {
  /* variable decleration */
  int total_days, days, years, weeks, remaining_days;

  /* taking input */
  printf("Enter number of days : ");
  scanf("%d", &total_days);

  /* calculation */
  years = total_days / 365;
  remaining_days = total_days % 365;
  weeks = remaining_days / 7;
  days = remaining_days % 7;

  /* output */
  printf("%d days is %d years, %d weeks and %d days.\n", total_days, years, weeks,
         days);

  return 0;
}
