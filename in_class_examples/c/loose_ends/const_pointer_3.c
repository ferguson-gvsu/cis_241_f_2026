#include <stdio.h>

int main(){
  double pi = 3.14159;
  printf("Pi is %lf\n", pi);
  double * const p = & pi;
  *p += 1;
  printf("Pi is %lf\n", pi);
  //p += 1;
}
