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
  int* data = (int*)malloc(sizeof(int) * num_rows * num_cols);
  int** matrix = (int**)malloc(sizeof(int*) * num_rows);

  // Fill matrix
  for(int row_idx = 0; row_idx < num_rows; row_idx++){
    matrix[row_idx] = &data[row_idx * num_cols]; 
    for(int col_idx = 0; col_idx < num_cols; col_idx++){
      int val = (row_idx + 1) * (col_idx + 1);
      matrix[row_idx][col_idx] = val;
    }
  }

  // Print each cell
  printf("Printing using [][] syntax\n");
  for(int row_idx = 0; row_idx < num_rows; row_idx++){
    for(int col_idx = 0; col_idx < num_cols; col_idx++){
      printf("Row %d, col %d = %d\n", row_idx, col_idx, matrix[row_idx][col_idx]);
    }
  }
  printf("Printing by walking through each index\n");
  for(int row_idx = 0; row_idx < num_rows; row_idx++){
    for(int col_idx = 0; col_idx < num_cols; col_idx++){
      printf("Row %d, col %d = %d\n", row_idx, col_idx, data[row_idx * num_cols + col_idx]);
    }
  }

  // Don't forget to free dynamic memory!
  free(matrix); 
  free(data);
  return 0;
}
