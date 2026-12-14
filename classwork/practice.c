#include <stdio.h>
void printRT();
void printReversedRT();
void printPyramid();
void printInvertedPyramid();
void checkPrime();
void listPrimeNumbers();
void fibonacciSeries();
void swapNumbers();
void reverseNumbers();
void factorial();

int n = 0;
int main() {
  int a;
  printf("Make a selection: \n");
  printf("1. Rightangle triangle \n");
  printf("2. Reversed Rightangle triangle \n");
  printf("3. Pyramid \n");
  printf("4. Inverted Pyramid \n");
  printf("5. CheckPrime \n");
  printf("6. List Prime to n \n");
  printf("7. Fibonacci Series \n");
  printf("8. Swap two numbers \n");
  printf("9. Reverse Numbers \n");
  printf("10. Factorial \n");

  scanf("%d", &a);
  switch (a) {
  case (1):
    printRT();
    break;
  case (2):
    printReversedRT();
    break;
  case (3):
    printPyramid();
    break;
  case (4):
    printInvertedPyramid();
    break;
  case (5):
    checkPrime();
    break;
  case (6):
    listPrimeNumbers();
    break;
  case (7):
    fibonacciSeries();
    break;
  case (8):
    swapNumbers();
  case (9):
    reverseNumbers();
    break;
  case (10):
    factorial();
    break;
  default: {
    printf("Invalid Selection");
  }
  }

  return 0;
}

void printRT() {
  printf("Enter the number of rows: ");
  scanf("%d", &n);
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= i; j++) {
      // printf("%d", j);
      printf("*");
    }
    printf("\n");
  }
}

void printReversedRT() {
  printf("Enter the number of rows: ");
  scanf("%d", &n);
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n - i; j++) {
      printf(" ");
    }
    for (int k = 1; k <= i; k++) {
      printf("*");
      //   printf("%d", k);
    }
    printf("\n");
  }
}

void printPyramid() {
  printf("Enter the number of rows: ");
  scanf("%d", &n);
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n - i; j++) {
      printf(" ");
    }
    for (int k = 1; k <= 2 * i - 1; k++) {
      printf("*");
    }
    printf("\n");
  }
}

void printInvertedPyramid() {
  printf("Enter the number of rows: ");
  scanf("%d", &n);
  for (int i = 1; i <= n; i++) {
    for (int k = 1; k < i; k++) {
      printf(" ");
    }
    for (int j = 2 * (n - i) + 1; j >= 1; j--) {
      printf("*");
    }
    printf("\n");
  }
}

void checkPrime() {
  int prime = 1, i = 2;
  printf("Enter any number: ");
  scanf("%d", &n);
  if (n <= 1)
    prime = 0;
  //   for (int i = 2; i * i <= n; i++) {
  //     if (n % i == 0) {
  //       prime = 0;
  //       break;
  //     }
  //   }
  while (i * i <= n) {
    if (n % i == 0) {
      prime = 0;
      break;
    }
    i++;
  }

  if (prime)
    printf("The number %d is Prime number. \n", n);
  else
    printf("The number %d is not a prime number. \n", n);
}

void listPrimeNumbers() {
  int i = 2;
  printf("Enter any number: ");
  scanf("%d", &n);
  printf("The prime numbers upto %d are: ", n);
  while (i <= n) {
    int prime = 1, j = 2;
    while (j * j <= i) {
      if (i % j == 0) {
        prime = 0;
        break;
      }
      j++;
    }
    if (prime)
      printf("%d \n", i);
    i++;
  }
}

void fibonacciSeries() {
  int a = 1, b = 2, c, term = 1;
  printf("Enter nth term: ");
  scanf("%d", &n);
  while (term <= n) {
    printf("%d ", a);
    c = a + b;
    a = b;
    b = c;
    term++;
  }
  printf("\n");
}

void swapNumbers() {
  int a, b, temp;
  printf("Enter first number: ");
  scanf("%d", &a);
  printf("Enter second number: ");
  scanf("%d", &b);
  temp = a;
  a = b;
  b = temp;
  printf("The first number is %d: \n", a);
  printf("The second number is %d: \n", b);
}

void reverseNumbers() {
  int result = 0, temp;
  printf("Enter a number more than 2 digit:");
  scanf("%d", &n);
  while (n % 10 > 0) {
    temp = n % 10;
    result = result * 10 + temp;
    n /= 10;
  }
  printf("The reversed number is %d \n", result);
}

void factorial() {
    int result=1,i=1;
  printf("Enter a number to calculate factorial: ");
  scanf("%d", &n);
  while (i <= n) {
    result*=i;
    i++;
  }
  printf("The factorial of %d is %d \n",n,result);
}