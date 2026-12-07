#include <stdio.h>
int main() {
int i=1,a=0,b;
  do {
    // printf("%d \n", i);
    printf("i=%d a=%d\n", i,a);
    a=++i;

    printf("i=%d a=%d\n", i,a);
    // printf("%d \n", i);
    a=i++;
    // printf("i=%d a=%d\n", i,a);
    
    
  } while (i <10);
  printf("done");
  return 0;}