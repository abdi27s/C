#include <stdio.h>

int main() {
  float amount=0, calls;
  printf("Enter total no. of calls made. \n");
  scanf("%f", &calls);
  if (calls <= 30)
    amount = 0.00;
  else if (calls > 30 && calls <= 60) {
    amount = 0.5 * calls;
  } else {
    amount = 1.0 * calls;
  }
  printf("The total charge is Rs. %.2f", amount);
  return 0;
}