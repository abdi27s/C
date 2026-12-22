#include <stdio.h>

int main() {
  int m, n, o, p, count = 1;
  printf("Enter no of rows in matrix: ");
  scanf("%d", &m);
  printf("Enter no of columns in matrix: ");
  scanf("%d", &n);
  int mat1[m][n];
  int mat2[m][n];
  int sum[m][n];
  int diff[m][n];

  printf("Enter a %d x %d matrix 1:\n", m, n);
  for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
      scanf("%d", &mat1[i][j]);
    }
  }

  printf("Enter a %d x %d matrix 2:\n", m, n);
  for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
      scanf("%d", &mat2[i][j]);
    }
  }
  // for (int i = 0; i < m; i++) {
  //   for (int j = 0; j < n; j++) {
  //     printf("mat[%d][%d] = %d \n", i, j, mat1[i][j]);
  //   }
  // }

  printf("The sum of matrix is \n");
  for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
      sum[i][j] = mat1[i][j] + mat2[i][j];
      printf("%d ",sum[i][j]);
    }
    printf("\n");
  }
  printf("The sum of matrix is \n");
  for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
      diff[i][j] = mat1[i][j] - mat2[i][j];
      printf("%d ",diff[i][j]);
    }
    printf("\n");
  }
  return 0;
}