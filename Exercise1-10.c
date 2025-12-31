#include <stdio.h>

int main(void){
  FILE* pF = fopen("text.txt", "r");
  char c; 

  while ((c = fgetc(pF)) != EOF){
    if( c == '\t'){
      printf("\\t");
    }
    else if( c == 8 ){
      printf("\\b");
    }
    else if( c == 92){
      printf("\\");
    }
    else{
      printf("%c");
    }
  }
}

