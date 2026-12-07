#include <stdio.h>
int main() {
  int f,res=1;
  printf("Enter a number to calculate factorial: \t");
  scanf("%d", &f);
  for (int i = 1; i <= f; i++) {
    res=res*i;
  }
  printf("The factorial of %d is %d. \n", f, res);
  return 0;
}