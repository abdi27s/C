#include <stdio.h>
int main() {
  int a = 0, b = 1, c, n;
  printf("Enter n term for fibonacci series: ");
  scanf("%d", &n);
  for (int i = 0; i <= n; i++) {
    c = a + b;
    printf("%d  ", c);
    a = b;
    b = c;
  }
  printf("\n");
  return 0;
}