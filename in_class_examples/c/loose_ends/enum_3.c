#include <stdio.h>

typedef enum rank {
  CAPTAIN = 5,
  FIRST_MATE = 4,
  QUARTERMASTER = 3
} rank;

int main(){
  rank blackbeard = CAPTAIN;
  rank smee = FIRST_MATE;
  rank bob = QUARTERMASTER;

  printf("blackbeard is rank: %d\n", blackbeard);
  printf("smee is rank: %d\n", smee);
  printf("bob is rank: %d\n", bob);
}
