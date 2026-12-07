#include <stdio.h>

int main() {
  int n;
  printf("Enter a number: ");
  scanf("%d", &n);
  printf("Printing message %d times \n",n);
  while (n != 0) {
    printf("Get Well Soon \n");
    n--;
}
  return 0;
  }