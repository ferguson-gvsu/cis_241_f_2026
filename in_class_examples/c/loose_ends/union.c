#include <stdio.h>
  
union data {
  int i;
  double d;
  char c;
};

int main(){
  union data var;
  var.d = 3.14;
  printf("var as a double: %f\n", var.d);
  printf("var as an int: %d\n", var.i);
  printf("var as a char: %c\n", var.c);
  printf("var as a char (int): %d\n", var.c);
  return 0;
}
