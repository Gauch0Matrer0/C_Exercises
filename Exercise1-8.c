#include <stdio.h>

int main(void){
  FILE* pF = fopen("text.txt","r");
  char c;

  int blanks = 0, tabs = 0, newl = 0;

  while((c = fgetc(pF)) != EOF){
    if(c == ' '){ 
      blanks++; 
    }
    else if(c == '\t'){ 
      tabs++; 
    }
    else if(c == '\n'){ 
      newl++;
    }
  }
  printf("blanks: %d\ntabs: %d\nnewlines: %d\n",blanks,tabs,newl);
}
