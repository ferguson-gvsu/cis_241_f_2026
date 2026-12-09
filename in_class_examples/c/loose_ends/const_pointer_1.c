#include <stdio.h>

int main(){
  const double pi = 3.14159;
  printf("Pi is %lf\n", pi);
  const double * p = & pi;
  *p += 1;
  printf("Pi is %lf\n", pi);
}
