#include <stdio.h>

int main(void){
  char c;
  int state;
  while((c = getchar()) != 'q'){
    if( c == ' ' || c == '\t'){
      state = 1;
    }
    else if( state == 1 && (c != ' ' && c != '\t')){
      printf(" %c",c);
      state = 0;
    }
    else {
      printf("%c",c);
      state = 0;
    }
  }
}
