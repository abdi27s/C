#include <stdio.h>

int main() {
  int num, temp, result = 0;
  printf("Enter a number greater than 3 digits: \n");
  scanf("%d", &num);
  while (num % 10 != 0) {
    temp = num % 10;
    result = result * 10 + temp;
    num /= 10;
  }
  printf("The reversed number is %d \n", result);
  return 0;
}