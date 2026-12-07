#include <stdbool.h>
#include <stdio.h>
int main() {
  int n;
  bool isPrime = true;
  printf("Enter an integer: ");
  scanf("%d", &n);
  if (n <= 1)
    isPrime = false;
  else {
    for (int j = 2; j * j <= n; j++) {
      if (n % j == 0) {
        isPrime = false;
        break;
      }
    }
  }
  if (isPrime)
    printf("%d is a prime number.\n", n);
  else
    printf("%d is not a prime number.\n", n);
  return 0;
}