#include <stdio.h>

int main() {
  int arr[5], size;
  size = sizeof(arr) / sizeof(arr[0]);

  printf("Enter 10 numbers in random order:");
  for (int i = 0; i < size; i++) {
    scanf("%d", &arr[i]);
  }
  printf("The unsorted numbers are: {");
    for (int i = 0; i < size; i++) {
      printf(" %d,", arr[i]);
    }
    printf("}");
    
    for (int i = 0; i < size; i++) {
      for (int j = 0; j < size - i - 1; j++) {
        if (arr[j] > arr[j + 1]) {
          int temp = arr[j + 1];
          arr[j + 1] = arr[j];
          arr[j] = temp;
        }
      }
    }
    printf("\nThe sorted numbers are: {");
    for (int i = 0; i < size; i++) {
      printf(" %d,", arr[i]);
    }
    printf("}");
  return 0;
}