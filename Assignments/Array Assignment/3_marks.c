#include <stdio.h>

int main() {
  int n, count = 0;
  printf("Enter total number of students: ");
  scanf("%d", &n);
  float marks[n];
  printf("Enter the marks obtained by each students: \n");
  for (int i = 0; i < n; i++) {
    scanf("%f", &marks[i]);

    if (marks[i] >= 60 && marks[i] <= 80) {
      count++;
    }
  }
  printf("The number of students with marks between 60 & 80 are %d \n", count);
  return 0;
}