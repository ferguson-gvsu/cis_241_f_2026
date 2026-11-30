#include <stdio.h>

int main(){
  float matrix[3][4];
  matrix[0][0] = 1.0;
  matrix[0][1] = 2.0;
  matrix[0][2] = 3.0;
  matrix[0][3] = 4.0;
  matrix[1][0] = 2.0;
  matrix[1][1] = 4.0;
  matrix[1][2] = 8.0;
  matrix[1][3] = 10.0;
  matrix[2][0] = 3.0;
  matrix[2][1] = 6.0;
  matrix[2][2] = 9.0;
  matrix[2][3] = 12.0;
  for(int row_idx = 0; row_idx < 3; row_idx++){
    for(int col_idx = 0; col_idx < 4; col_idx++){
      printf("Row %d, col %d = %f\n", row_idx, col_idx, matrix[row_idx][col_idx]);
    }
  }


  printf("Switching to single-line initialization\n");
  float alt[3][4] = { {1, 2, 3, 4}, {2, 4, 8, 10}, {3, 6, 9, 12} }; 
  for(int row_idx = 0; row_idx < 3; row_idx++){
    for(int col_idx = 0; col_idx < 4; col_idx++){
      printf("Row %d, col %d = %f\n", row_idx, col_idx, alt[row_idx][col_idx]);
    }
  }
  return 0;
}
