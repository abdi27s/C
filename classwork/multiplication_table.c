#include <stdio.h>

int main() {
  int m, i, res;
  printf("Enter a number for multiplication table: \n");
  scanf("%d", &m);
  printf("The multiplication table for %d is \n", m);
  for (i = 1; i <= 10; i++) {
    res = m * i;
    printf("%d * %d = %d \n", m, i, res);
  }
  return 0;
}