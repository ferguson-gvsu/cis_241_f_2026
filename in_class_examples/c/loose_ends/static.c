#include <stdio.h>

void Foo(){
  static int calls = 0;
  calls += 1;
  printf("You've called this function %d times!\n", calls);
}

int main(){
  for(int i = 0; i < 10; i++){
    Foo();
  }
  return 0;
}
