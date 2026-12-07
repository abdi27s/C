#include <stdio.h>
int main() {
  int num, sum=0;
  printf("Enter an integer: ");
  scanf("%d",&num);
  for (int i = 1; i <= num; i++) {
    sum+=i;
  }
  printf("The sum of natural numbers to %d is %d \n", num, sum);
  return 0;
}