#include <stdio.h>

int main() {
  int n, count = 0;
  printf("Enter the number of Employees: ");
  scanf("%d", &n);
  printf("Enter the salary of %d employees. \n", n);
  float salary[n];
  for (int i = 0; i < n; i++) {
    scanf("%f", &salary[i]);
    if (salary[i] >= 10000 && salary[i] <= 15000) {
      count++;
    }
  }
  printf("The number of employees with salary between 10000 and 15000 = %d. \n",count);

  return 0;
}