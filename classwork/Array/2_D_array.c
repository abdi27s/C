#include <stdio.h>

int main() {
  int m, n;
  printf("Enter no of rows: ");
  scanf("%d",&m);
  printf("Enter no of columns: ");
  scanf("%d", &n);
  int mat[m][n];
  printf("Enter a %d x %d matrix:",m,n);
  for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
        scanf("%d",&mat[i][j]);
    }
  }
  printf("The matrix you entered is: \n");
  for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
        printf("%d ",mat[i][j]);
    }
    printf("\n");
  }
  for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
        printf("mat[%d][%d] = %d \n",i,j,mat[i][j]);
    }
  }
  return 0;
}