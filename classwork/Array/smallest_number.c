#include <stdio.h>

int main() {
  int arr[5], lowest;
  printf("Enter 5 different numbers: ");
  for (int i = 0; i < 5; i++) {
    scanf("%d", &arr[i]);
  }
  lowest = arr[0];
  for (int i = 1; i < 5; i++) {
    if (lowest > arr[i])
      lowest = arr[i];
  }
  printf("The lowest number is %d \n", lowest);
  return 0;
}
