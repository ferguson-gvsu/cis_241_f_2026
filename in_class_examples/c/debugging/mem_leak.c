#include <stdio.h>
#include <stdlib.h>

int* MakeArray(int size){
  return (int*)malloc(size * sizeof(int));
}

int main(){
  int* arr = MakeArray(10);
  printf("Created array at address: %p\n", arr);
  return 0;
}
