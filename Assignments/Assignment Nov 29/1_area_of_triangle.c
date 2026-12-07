#include <math.h>
#include <stdio.h>

int main() {
  float a, b, c, s, area;
  printf("Enter 3 sides of the triangle. \n");
  scanf("%f %f %f", &a, &b, &c);
  if (a + b > c && b + c > a && a + c > b) {
    s = (a + b + c) / 2.0;
    area = sqrt(s * (s - a) * (s - b) * (s - c));
    printf("The area of the triangle is %.2f", area);
  } else {
    printf("The sides failed the validity rule.");
  }
  return 0;
}