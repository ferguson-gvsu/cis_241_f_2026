#include <stdio.h>

enum rank {
  CAPTAIN,
  FIRST_MATE,
  QUARTERMASTER
};

int main(){
  enum rank blackbeard = CAPTAIN;
  enum rank smee = FIRST_MATE;
  enum rank bob = QUARTERMASTER;

  printf("blackbeard is rank: %d\n", blackbeard);
  printf("smee is rank: %d\n", smee);
  printf("bob is rank: %d\n", bob);
}
