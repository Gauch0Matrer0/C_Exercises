#include <stdio.h>

int main(void){
  char c;
  int state = 0;

  while((c = getchar()) != 'q'){
    if(c == ' ' || c == '\t'){
      state = 1;
    }
    else if( (c != ' ' && c != '\t') && state == 1){
      state = 0;
      printf("\n%c",c);
    }
    else {
      printf("%c",c);
      state = 0;
    }
  }
}
