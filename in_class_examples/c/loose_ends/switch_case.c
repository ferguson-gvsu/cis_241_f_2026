#include <stdio.h>

void DigForTreasure(){
  printf("The treasure is mine!\n");
}

void StartPirateMode(){
  printf("ARRRRRRR\n");
}

int main(){
  while(1){
    char c;
    printf("Enter your letter: ");
    if (scanf(" %c", &c) == EOF) break;
    switch(c){
      case 'x':
        DigForTreasure();
      break;
      case 'r':
        StartPirateMode();
        break;
      default:
        printf("Not a pirate letter :(\n");	
    }
  }
}
