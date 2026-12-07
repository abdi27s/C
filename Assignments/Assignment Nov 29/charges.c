#include <stdio.h>

int main() {

  int cus_id;
  float units, excess, amount = 0;

  printf("Enter customer Id: \n");
  scanf("%d", &cus_id);
  printf("Enter the consumed units: \n");
  scanf("%f", &units);

  if (units >= 0) {
    if (units <= 200) {
      amount = units * 0.5;
    } else if (units >= 201 && units <= 400) {
      excess = units - 200;
      amount = 0.65 * excess + 100.0;
    } else if (units >= 401 && units <= 600) {
      excess = units - 400;
      amount = 0.8 * excess + 230.0;
    } else {
      excess = units - 600;
      amount = 1.0 * excess + 390.0;
    }
    printf("The total charge for Customer Id %d is Rs. %.2f \n", cus_id, amount);
  } else {
    printf("Invalid units entered. \n");
  }

  return 0;
}