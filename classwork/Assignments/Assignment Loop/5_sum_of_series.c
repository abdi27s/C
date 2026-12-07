#include <stdio.h>
int main() {
  int i, sum = 0;
  printf("Enter nth term of the series: ");
  scanf("%d", &i);
  for (int j = 1; j <= i; j++) {
    sum += j * j;
  }
  printf("The sum to %d term is %d \n", i, sum);
  return 0;
}