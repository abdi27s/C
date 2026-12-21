#include <stdio.h>
void sum();
void printName();
void ageCount();
int main() {
  // sum();
  // printName();
  ageCount();
  return 0;
}

void sum() {
  int arr[5], sum = 0;
  printf("Enter a number: \n");
  for (int i = 0; i < 5; i++) {
    scanf("%d", &arr[i]);
  }

  for (int i = 0; i < 5; i++) {
    printf("Mark %d = %d \n", i + 1, arr[i]);
    sum += arr[i];
  }
  printf("sum= %d \n", sum);
}

// void printName() {
//   char name[20];
//   int j=0;
//   printf("Enter your name: ");
//   for (int i = 0; i < 20; i++) {
//     scanf("%s",name);
//   }
//   while (name[j] != "") {
//     printf("%s", name[j]);
// j++;
//   }
// }

void ageCount() {
  int age[5], gcount = 0, lcount = 0;
  printf("Enter the age: ");
  for (int i = 0; i < 5; i++) {
    scanf("%d", &age[i]);
  }

  for (int i = 0; i < 5; i++) {
    if (age[i] <= 22 && age[i]>=15)
      gcount++;
    else
      lcount++;
  }
  printf("The age count between 15 and 22 is %d and less count is %d \n", gcount,
         lcount);
}