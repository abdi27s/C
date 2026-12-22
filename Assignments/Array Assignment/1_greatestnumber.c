#include <stdio.h>
int main() {
  int n, greatest;
  printf("Enter numbers of terms:");
  scanf("%d", &n);
  int num[n];
  printf("Enter %d numbers:", n);
  for (int i = 0; i < n; i++) {
    scanf("%d", &num[i]);
  }
  greatest = num[0];
  for (int i = 1; i < n; i++) {
    if (greatest < num[i]) {
      greatest = num[i];
    }
  }
  printf("The greatest number is : %d \n", greatest);

  return 0;
}