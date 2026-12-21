/* A c-program to calculate the total marks, percentage, and average of five
 * subjects. */

#include <stdio.h>

#define FULL_MARKS 100
#define SUBJECTS 5

int main() {
  float marks[SUBJECTS], total = 0, percentage, average;

  for (int i = 0; i < SUBJECTS; ++i) {
    printf("Enter marks for subject %d: ", i + 1);
    scanf("%f", &marks[i]);
  }

  for (int i = 0; i < SUBJECTS; ++i) {
    total += marks[i];
  }

  average = total / SUBJECTS;
  percentage = (total / (SUBJECTS * FULL_MARKS)) * 100;

  printf("== Result ==\n");
  printf("Total : %.2f\n", total);
  printf("Percentage : %.2f%%\n", percentage);
  printf("Average : %.2f\n", average);

  return 0;
}
