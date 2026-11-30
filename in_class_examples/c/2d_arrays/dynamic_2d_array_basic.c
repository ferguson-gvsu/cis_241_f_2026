#include <stdio.h>
#include <stdlib.h>

int main(){
  int num_rows = 0;
  int num_cols = 0;
  printf("How many rows? ");
  scanf(" %d", &num_rows);
  printf("How many columns? ");
  scanf(" %d", &num_cols);

  // Allocate memory for matrix
  int* matrix = (int*)malloc(sizeof(int) * num_rows * num_cols);

  // Fill matrix
  for(int row_idx = 0; row_idx < num_rows; row_idx++){
    for(int col_idx = 0; col_idx < num_cols; col_idx++){
      int val = (row_idx + 1) * (col_idx + 1);
      matrix[row_idx * num_cols + col_idx] = val;
    }
  }

  // Print each cell
  for(int row_idx = 0; row_idx < num_rows; row_idx++){
    for(int col_idx = 0; col_idx < num_cols; col_idx++){
      printf("Row %d, col %d = %d\n", row_idx, col_idx, matrix[row_idx * num_cols + col_idx]);
    }
  }

  free(matrix); // Don't forget to free dynamic memory!
  return 0;
}
