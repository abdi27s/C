#include <stdio.h>

int main() {
  int a, b, c, greatest, smallest, difference;
  printf("Enter 3 positive numbers.");
  scanf("%d %d %d", &a, &b, &c);
  if (a > b && a > c) {
    greatest = a;
  } else if (b > c && b > a) {
    greatest = b;
  } else
    greatest = c;

  if (a < b && a < c) {
    smallest = a;
  } else if (b < c && b < a) {
    smallest = b;
  } else
    smallest = c;

  difference = greatest - smallest;
  printf("The difference between greatest %d and smallest %d is %d", greatest, smallest, difference);
  return 0;
}