#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){

  float arr_1[3] = {1000.25, 12937129, 0};
  memset(arr_1, 1, 5);
  printf("first: %f\n", arr_1[0]);
  printf("second: %f\n", arr_1[1]);
  return 0;
}
