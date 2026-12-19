/* A C-program to display name, address, age, and college name. */

#include <stdio.h>

int main() {
  /* variable decleration */
  char name[15], address[20], college[20];
  int age;

  /* taking input */
  printf("Name : ");
  scanf("%14s", name);
  printf("Age : ");
  scanf("%d", &age);
  printf("Address : ");
  scanf("%19s", address);
  printf("College : ");
  scanf("%19s", college);

  /* output */
  printf("\n == INFO ==\n");
  printf("Name : %s\n", name);
  printf("Age : %d\n", age);
  printf("Address : %s\n", address);
  printf("College : %s\n", college);

  return 0;
}
