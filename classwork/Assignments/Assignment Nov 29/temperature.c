#include <stdio.h>

int main() {

  int temp;
  printf("Enter temperature reading: \n");
  scanf("%d", &temp);
  if (temp < 0)
    printf("Its very very cold. \n");
  else if (temp >= 1 && temp <= 10)
    printf("Its cold. \n");
  else if (temp >= 11 && temp <= 20)
    printf("Its cool out. \n");
  else if (temp >= 21 && temp <= 30)
    printf("Its warm. \n");
  else
    printf("Its hot. \n");
  return 0;
}