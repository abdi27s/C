#include <stdio.h>
int main() {
  int x;
  printf("Enter a number: ");
  scanf("%d", &x);
  if (x < 0)
    printf("The given number is negative. \n");
  else
    printf("The given number is positive. \n");
  return 0;
}