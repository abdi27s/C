#include <stdio.h>

int main() {
  int a, b, c;
  printf("Enter 3 sides of triangle \n");
  scanf("%d %d %d", &a, &b, &c);
  if ((a == b || b == c || a == c) && !(a == b && a == c))
    printf("The triangle is an isosceles triangle. \n");
  else
    printf("The triangle is not an isosceles triangle. \n");
  return 0;
}