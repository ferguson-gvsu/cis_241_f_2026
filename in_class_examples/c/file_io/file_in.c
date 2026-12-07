#include <stdio.h>

int main(){
  int total = 0;
  int count = 0;
  FILE* file = fopen("numbers.txt", "r");
  while(1){
    int num = 0;
    if(fscanf(file, " %d", &num) == EOF) break;
    total += num;
    count += 1;
  }
  fclose(file);
  printf("Read %d numbers from the file\n", count);
  printf("Total was %d\n", total);
  double mean =  (double)total / count;
  printf("Average was %.2f\n", mean);
}
