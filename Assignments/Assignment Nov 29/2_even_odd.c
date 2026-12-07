#include <stdio.h>

int main() {
  int i;
  printf("Enter an Integer. \n");
  scanf("%d", &i);
  if (i % 2 == 0)
    printf("The integer is Even.");
  else
    printf("The integer is Odd.");
  return 0;
}